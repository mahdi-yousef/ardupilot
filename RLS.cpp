
#include <algorithm>
#include <array>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <unistd.h>
#include <stdexcept>
#include <string>
#include <vector>

// Single-axis replay of the generated model. Keep single precision, column-major covariance, and operation order.
// Editable RLS defaults. Bhat starts at the reciprocal of initial_inertia below.
constexpr float initial_Ahat = 0, initial_Chat = 0;
constexpr float forgetting = 0.9999F;
constexpr float roll_covariance_scale = 1.0F/forgetting;
struct Axis {
    const char *torque, *rate, *other1, *other2;
    double initial_inertia;
    float limit, reset_error;
};
constexpr Axis axes[] = {
    {"TauX","p","q","r",0.015,20,1000}, //inertia initialisation, covariance resetting*I, epsilon
    {"TauY","q","r","p",0.015,10,1000},
    {"TauZ","r","p","q",0.031,90,2000}
};

// Offline replay filter settings in Hz. For pitch the rate inputs are q, r, p.
constexpr double sample_rate_hz = 400.0;
constexpr double rate_fc_hz = 1.0;       // Selected axis rate before differentiation
constexpr double other1_fc_hz = 5.0;     // First coupling rate in axes[]
constexpr double other2_fc_hz = 5.0;     // Second coupling rate in axes[]
constexpr double torque_fc_hz = 1.0;     // Selected estimated or commanded torque
constexpr double derivative_fc_hz = 40.0; // Smoothing after the finite difference
constexpr bool valid_cutoff(double fc) { return fc > 0 && fc < sample_rate_hz / 2; }
static_assert(valid_cutoff(rate_fc_hz) && valid_cutoff(other1_fc_hz) &&
              valid_cutoff(other2_fc_hz) && valid_cutoff(torque_fc_hz) &&
              valid_cutoff(derivative_fc_hz), "Cutoffs must be between zero and Nyquist");

struct Biquad {
    float b0, a1, a2;

    explicit Biquad(double fc) {
        // Second-order Butterworth low-pass, prewarped bilinear transform.
        const double k = std::tan(3.14159265358979323846 * fc / sample_rate_hz);
        const double damping = std::sqrt(2.0) * k;
        const double denominator = 1.0 + damping + k*k;
        b0 = static_cast<float>(k*k / denominator);
        a1 = static_cast<float>(2.0 * (k*k - 1.0) / denominator);
        a2 = static_cast<float>((1.0 - damping + k*k) / denominator);
    }

    float s1{}, s2{};
    float step(float input) {
        float v = (b0*input - a1*s1) - a2*s2;
        float out = (2.0F*s1 + v) + s2;
        s2 = s1;
        s1 = v;
        return out;
    }
};

struct Replay {
    int axis;
    const Axis &cfg;
    std::array<float,3> estimate;
    std::array<float,9> covariance{};
    float error{}, last_rate{}, diff_rate{}, derivative{}, last_torque{};
    float last_other1{}, last_other2{};
    float filtered_torque{}, inverse_gain{};
    float published_inverse = static_cast<float>(1.0/cfg.initial_inertia);
    Biquad rate_filter{rate_fc_hz}, other1_filter{other1_fc_hz};
    Biquad other2_filter{other2_fc_hz}, torque_filter{torque_fc_hz};


    explicit Replay(int index): axis(index), cfg(axes[index]),
        estimate{initial_Ahat,static_cast<float>(1.0/cfg.initial_inertia),initial_Chat} { reset_covariance(); }

    void reset_covariance() {
        covariance.fill(0);
        covariance[0] = covariance[4] = covariance[8] = cfg.limit;
    }

    void update(float coupling, float torque, float acceleration) {
        if (error > cfg.reset_error) reset_covariance();
        const auto &P = covariance;
        float h[]{coupling, torque, 1}, gain[3], denominator = 0, prediction = 0;
        for (int i=0; i<3; ++i) {
            denominator += ((P[3*i+1]*torque + P[3*i]*coupling) + P[3*i+2])*h[i];
        }
        for (int i=0; i<3; ++i) {
            gain[i] = ((P[i+3]*torque + P[i]*coupling) + P[i+6])/(denominator+forgetting);
            prediction += h[i]*estimate[i];
        }
        for (int i=0; i<3; ++i) estimate[i] += gain[i]*(acceleration-prediction);
        inverse_gain = gain[1];
        float factor[9];
        for (int col=0; col<3; ++col) {
            for (int row=0; row<3; ++row) {
                float value = float(row==col) - gain[row]*h[col];
                factor[row+3*col] = axis==0 ? roll_covariance_scale*value : value;
            }
        }
        std::array<float,9> next;
        for (int col=0; col<3; ++col) {
            for (int row=0; row<3; ++row) {
                float v = (factor[row+3]*P[3*col+1] + P[3*col]*factor[row]) +
                          factor[row+6]*P[3*col+2];
                next[row+3*col] = axis==0 ? v : v/forgetting;
            }
            next[4*col] = std::min(next[4*col],cfg.limit);
        }
        covariance = next;
        error = std::abs(acceleration-((coupling*estimate[0]+torque*estimate[1])+estimate[2]));
    }

    void sample(float rate,float other1,float other2,float torque,const float *measured) {
        constexpr float dt = static_cast<float>(1.0 / sample_rate_hz);
        static const float alpha = std::exp(-6.28318548F*static_cast<float>(derivative_fc_hz)*dt);
        derivative = (last_rate-diff_rate)/dt*(1-alpha) + alpha*derivative;
        diff_rate = last_rate;



        filtered_torque = torque_filter.step(last_torque);
        update(last_other1*last_other2,filtered_torque,
               measured ? *measured : derivative);
        last_torque = torque;
        last_rate = rate_filter.step(rate);
        last_other1 = other1_filter.step(other1);
        last_other2 = other2_filter.step(other2);
    }
};

// The embedded Python front end handles DataFlash schemas and Matplotlib.
// The numerical worker exchanges binary float32 arrays through anonymous pipes.
constexpr char frontend[] = R"PY(
import argparse
from pathlib import Path
import subprocess
import sys
import numpy as np
from pymavlink import mavutil

exe = sys.argv.pop(1)
parser = argparse.ArgumentParser(description="Replay one RLS axis from a DataFlash BIN")
parser.add_argument("bin", type=Path)
parser.add_argument("axis", choices=list("xyz"))
parser.add_argument("--delay", action="append", default=[], metavar="FIELD=SAMPLES")
parser.add_argument("--torque", choices=["estimated","commanded"], default="estimated",
                    help="RLS torque source: TauX/Y/Z (default) or cTx/y/z; plot filteredTorque to see the filtered input")
parser.add_argument("--accel", choices=["derived","logged"], help="default: derived, or logged when delaying the axis acceleration")
parser.add_argument("--pair", nargs="+", metavar="TRACE", help="overlay two or more traces, each FIELD or FIELD*FACTOR")
parser.add_argument("--no-pair", action="store_true")
parser.add_argument("--no-plot", action="store_true")
parser.add_argument("--save", type=Path, metavar="PNG")
parser.add_argument("--inertia", type=float, help="reference inertia in kg m^2")
args = parser.parse_args()
if args.pair and len(args.pair)<2:
    parser.error("--pair requires at least two traces")
idx = "xyz".index(args.axis)
rate, other1, other2 = ("pqr","qrp","rpq")[idx]
tau = "Tau" + args.axis.upper() if args.torque=="estimated" else "cT" + args.axis
dot = rate+"dot"
pair = [] if args.no_pair or args.no_plot else (args.pair or [dot,"derived"])
if args.no_plot and args.save:
    parser.error("--no-plot and --save conflict")
ref = args.inertia if args.inertia is not None else [0.012518877142857142,0.017426693142857143,0.023800416][idx]
if not np.isfinite(ref) or ref<=0:
    parser.error("Reference inertia must be positive")
outputs = ["Ahat","Bhat","Chat","derived","filteredTorque","filteredBhat"]
traces = []
for label in pair:
    field, star, factor = label.partition("*")
    try:
        scale = float(factor) if star else 1.0
    except ValueError:
        parser.error(f"Invalid plot expression {label!r}; use FIELD or FIELD*FACTOR")
    if not field or not np.isfinite(scale):
        parser.error(f"Expected a field and finite scale in {label!r}")
    traces.append((field, scale, label))
names = {rate, other1, other2, tau, "TimeUS"}
names.update(field for field, _, _ in traces if field not in outputs)
eligible = {rate, other1, other2, tau, dot, "derived"}
delays = {}
for spec in args.delay:
    try:
        name,n = spec.rsplit("=",1)
        n = int(n)
    except ValueError:
        parser.error("Use --delay FIELD=integer_samples")
    if name not in eligible or name in delays:
        parser.error(f"Use each RLS input once; eligible fields: {sorted(eligible)}")
    delays[name] = n
if args.accel is None:
    args.accel = "logged" if dot in delays else "derived"
derived_shift = delays.pop("derived", 0)
if args.accel=="logged":
    if derived_shift:
        parser.error("--delay derived requires locally derived acceleration")
    if rate in delays:
        parser.error(f"Delaying {rate} requires derived acceleration; logged {dot} replaces that input")
    names.add(dot)
elif dot in delays:
    parser.error(f"Delaying {dot} requires logged acceleration; omit --accel derived")
print(f"RLS acceleration: {dot if args.accel=='logged' else 'derived from '+rate}", file=sys.stderr)
data = {key:[] for key in names}
online_field = ("InvIxHat", "InvIyHat", "InvIzHat")[idx]
gain_field = ("KIx", "KIy", "KIz")[idx]
logged_gains = {}
online_by_time = {}
log = mavutil.mavlink_connection(str(args.bin))
try:
    while True:
        msg = log.recv_match(type=["HTRQ", "HRLS"])
        if msg is None:
            break
        if msg.get_type() == "HRLS":
            online_by_time[msg.TimeUS] = getattr(msg, online_field, np.nan)
            if hasattr(msg, gain_field):
                logged_gains[msg.TimeUS] = getattr(msg, gain_field)
            continue
        for key in names:
            if not hasattr(msg,key):
                parser.error(f"HTRQ lacks {key}; available: {msg.get_fieldnames()}. Use --no-pair for older logs.")
            data[key].append(getattr(msg,key))
finally:
    log.close()
count = len(data["TimeUS"])
if not count:
    parser.error("No HTRQ samples found")
# Only use rows where every shifted signal has an actual source sample.
start = max([0]+list(delays.values()))
end = count + min([0]+list(delays.values()))
if end<=start:
    parser.error("Delay exceeds available samples")
for key in names:
    shift = delays.get(key,0)
    data[key] = np.asarray(data[key][start-shift:end-shift])
def run_worker(signals):
    samples = np.column_stack(signals).astype(np.float32)
    if not np.isfinite(samples).all():
        parser.error("Nonfinite replay input")
    binary = subprocess.check_output([exe,"--worker",str(idx),str(samples.shape[1])],
                                     input=samples.tobytes())
    return np.frombuffer(binary,dtype=np.float32).reshape(len(samples),len(outputs)).T

keys = [rate, other1, other2, tau]
signals = [data[key] for key in keys]
if derived_shift:
    if abs(derived_shift) >= len(signals[0]):
        parser.error("Derived delay exceeds available samples")
    # Differentiate with the original history, then align the completed signal.
    derivative = run_worker(signals)[3]
    first = max(0,derived_shift)
    stop = len(derivative) + min(0,derived_shift)
    shifted = derivative[first-derived_shift:stop-derived_shift]
    data = {key: values[first:stop] for key,values in data.items()}
    signals = [data[key] for key in keys] + [shifted]
elif args.accel=="logged":
    signals.append(data[dot])
if logged_gains:
    gates = np.array([logged_gains.get(us, np.nan) for us in data["TimeUS"]])
    missing = ~np.isfinite(gates)
    if missing.any():
        print(f"Using replay gain for {missing.sum()} rows without a finite HRLS gain.", file=sys.stderr)
    # Keep the optional gain and its validity distinct from acceleration selection.
    signals.extend([np.where(missing, 0, gates), ~missing])
data.update(zip(outputs,run_worker(signals)))
if derived_shift:
    data["derived"] = shifted
t = (data["TimeUS"].astype(np.float64)-data["TimeUS"][0])*1e-6
if np.any(np.abs(np.diff(t)-0.0025)>0.0005):
    print("Timing gaps/jitter detected: delays count HTRQ rows; differentiator assumes 2.5 ms.",file=sys.stderr)
print(f"{len(t)} samples; raw Bhat={data['Bhat'][-1]:.8g}; filtered inverse inertia={data['filteredBhat'][-1]:.8g}; reference={1/ref:.8g}")
if not args.no_plot:
    import matplotlib
    if args.save:
        matplotlib.use("Agg")
    import matplotlib.pyplot as plt
    fig, axes = plt.subplots(1+bool(pair),1,sharex=True,squeeze=False,constrained_layout=True)
    ax = axes[0,0]
    ax.plot(t,data["filteredBhat"],label="Replay filtered inverse inertia")
    online = np.array([online_by_time.get(us, np.nan) for us in data["TimeUS"]])
    if np.isfinite(online).any():
        ax.plot(t, online, color="tab:green", ls="--", label=f"Onboard {online_field}")
    else:
        print(f"No timestamp-matched HRLS.{online_field} samples in this replay.", file=sys.stderr)
    ax.axhline(1/ref,color="tab:orange",ls="--",label="Model reference 1/I")
    ax.set(title=f"{args.axis.upper()}-axis inverse inertia",ylabel="1/(kg m²)")
    if pair:
        for field, scale, label in traces:
            axes[1,0].plot(t, data[field] * scale, label=label, alpha=0.8)
    legend_entries = {}
    for ax in axes[:,0]:
        legend = ax.legend(loc="upper right", mode=None, borderpad=0.3,
                           handlelength=1.3, handletextpad=0.4)
        for trace, key, label in zip(ax.lines, legend.get_lines(), legend.get_texts()):
            for artist in (key, label):
                artist.set_picker(5 if artist is key else True)
                legend_entries[artist] = (trace, key, label, key.get_alpha())
        ax.grid(alpha=.3)

    def toggle_trace(event):
        if event.artist in legend_entries:
            trace, key, label, original_alpha = legend_entries[event.artist]
            visible = not trace.get_visible()
            trace.set_visible(visible)
            key.set_alpha(original_alpha if visible else 0.25)
            label.set_alpha(1 if visible else 0.35)
            fig.canvas.draw_idle()

    fig.canvas.mpl_connect("pick_event", toggle_trace)
    axes[-1,0].set_xlabel("Time from first replay sample (s)")
    if args.save:
        fig.savefig(args.save,dpi=160)
    else:
        plt.show()
)PY";

int main(int argc, char **argv) {
    if (argc==4 && std::string(argv[1])=="--worker") {
        int axis = std::atoi(argv[2]), width = std::atoi(argv[3]);
        if (axis<0 || axis>2 || (width<4 || width>7)) return 2;
        Replay replay(axis);
        float sample[7];
        while (std::cin.read(reinterpret_cast<char*>(sample),width*sizeof(float))) {
            replay.sample(sample[0],sample[1],sample[2],sample[3],(width==5 || width==7) ? &sample[4] : nullptr);
            std::cout.write(reinterpret_cast<const char*>(replay.estimate.data()),3*sizeof(float));
            std::cout.write(reinterpret_cast<const char*>(&replay.derivative),sizeof(float));
            std::cout.write(reinterpret_cast<const char*>(&replay.filtered_torque),sizeof(float));
            const float gate = width>=6 && sample[width-1]!=0 ? sample[width-2] : replay.inverse_gain;
            if (std::abs(gate) <= 0.005F) {
                replay.published_inverse = 0.95F*replay.published_inverse + 0.05F*replay.estimate[1];
            }
            std::cout.write(reinterpret_cast<const char*>(&replay.published_inverse), sizeof(float));
        }
        return std::cin.eof() && !std::cin.gcount() && std::cout ? 0 : 1;
    }
    std::vector<const char*> args{"python3","-c",frontend,argv[0]};
    args.insert(args.end(),argv+1,argv+argc);
    args.push_back(nullptr);
    execvp("python3",const_cast<char* const*>(args.data()));
    perror("python3");
    return 1;
}
