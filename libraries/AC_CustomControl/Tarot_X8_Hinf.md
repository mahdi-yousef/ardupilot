# Tarot X8 H-infinity integration

Copter selects the Iris backend with `CC_TYPE=3` and the Tarot backend with `CC_TYPE=4` on reboot. RC option 109 engages the selected backend during flight. The generated model assumes a 400 Hz update rate.

## Iris history used for the port

The paths below are relative to the ArduPilot checkout. The first commit introduced the firmware integration and the HTRQ and HRLS log definitions. The second contains RLS tooling and a parameter snapshot. The third changed the Iris wrapper's roll normalization and added research artifacts. The current working tree also contained later Iris changes when the Tarot integration was made.

### 3ce4248 Restore local research changes to ardupilot

- `.vscode/settings.default.json`
- `ArduCopter/wscript`
- `RLS.cpp`
- `libraries/AC_CustomControl/AC_CustomControl.cpp`
- `libraries/AC_CustomControl/AC_CustomControl.h`
- `libraries/AC_CustomControl/AC_CustomControl_Hinf.cpp`
- `libraries/AC_CustomControl/AC_CustomControl_Hinf.h`
- `libraries/AC_CustomControl/AC_CustomControl_config.h`
- `libraries/AC_Simulink/ert_main.cpp`
- `libraries/AC_Simulink/octocopter_model_Hinf_RLS_rotated_combined.cpp`
- `libraries/AC_Simulink/octocopter_model_Hinf_RLS_rotated_combined.h`
- `libraries/AC_Simulink/octocopter_model_Hinf_RLS_rotated_combined_data.cpp`
- `libraries/AC_Simulink/octocopter_model_Hinf_RLS_rotated_combined_private.h`
- `libraries/AC_Simulink/octocopter_model_Hinf_RLS_rotated_combined_types.h`
- `libraries/AC_Simulink/rtwtypes.h`
- `libraries/AP_Logger/LogStructure.h`
- `way2.txt`

### ddf215d generated RLS and logs created after flight

- `RLS`
- `RLS.cpp`
- `mav_0_1.parm`

### 4d1a6af created RLS_Live and added square wp

- `RLS`
- `RLS.cpp`
- `RLS.json`
- `RLS_Live`
- `libraries/AC_CustomControl/AC_CustomControl_Hinf.cpp`
- `mav_0_1.parm`
- `square.txt`

## Tarot implementation

1. Copy the six generated source and header files into `libraries/AC_Simulink_X8/`. Keep the generated class name `tarot_x8_hinf`. Copter provides the application entry point. The standalone `ert_main.cpp` and MATLAB build metadata are excluded.
2. Add the library in `ArduCopter/wscript`. Scope the float-equality warning exception to the generated library so the export can be copied again without hand edits.
3. Add `AC_CustomControl_Hinf_X8.h` and `.cpp` under `libraries/AC_CustomControl/`. The wrapper owns the generated instance, converts the attitude target, measured attitude and body rates into the model conventions, steps the model, and converts its FLU torque commands back to FRD mixer commands.
4. Estimate applied torque from the eight physical output PWM values in the fitted SDF channel order. Each speed magnitude is 838 times the fraction of the 1100–1900 microsecond interval, clamped to [0,1]. Sum the thrust moments about the assembly centre of mass and the signed rotor reaction torques. These estimates use commanded speed and omit rotor tracking lag. Normalize each FRD torque by the larger absolute extreme with each rotor either full or stopped. The roll, pitch and yaw divisors are 66.109890, 66.056146, 3.305423 N m. Clamp each mixer demand to [-1,1], as in Iris.
5. Register type 4, its parameter group and constructor in `AC_CustomControl.h` and `AC_CustomControl.cpp`. Both backends share the Hinf build guard in their implementation and header. Both wrappers use the existing HTRQ and HRLS packet definitions.
6. Add CC_TYPE, CC_AXIS_MASK and RC6_OPTION defaults in the Gazebo checkout's `config/tarot-octax.parm`. In a saved SITL session, check the effective values after launch. Use `rc 6 1000` for stock control and `rc 6 2000` for Tarot control.
7. From the configured ArduPilot checkout, rebuild with `./waf build --targets bin/arducopter`. For a fresh SITL build, run `./waf configure --board sitl` first. After regenerating from Simulink, replace the six Tarot files and rebuild. A change to the exported step interface, coordinate conventions or sample time also requires reviewing the wrapper.

## CAD mass properties (rotors installed)

The November 24 assembly report gives 9.63600775 kg and a centre of mass of (0.00215305, -0.00060094, -0.07482941) m in FLU. CC4 uses the reported body-axis diagonal inertia about that centre, (1.00191661, 0.99500169, 1.64067760) kg m^2. The vertical rotors use the horizontal components of the centre in the moment arms. The separate RLS starting guesses remain (1.6, 1.6, 2.62). At zero joint angles, the current SDF links sum to the same mass and a diagonal inertia of (1.00099621, 0.99541947, 1.64005884) kg m^2.

## Full/off torque calculation

For each motor use the hub position relative to the assembled centre of mass. At the fitted full command of 838 rad/s a propeller produces 41.85505 N thrust and 0.826356 N m reaction moment in magnitude. At zero speed both are zero. In body FRD the contribution of one full motor is `((y_FLU - cy) T, (x_FLU - cx) T, sign(omega_FLU) Q)`. Sum the eight contributions. Each row gives the extremum of one axis independently.

| FRD axis | Full motor outputs for positive extreme (1-based) | Positive N m | Negative N m | Fixed divisor N m |
|---|---|---:|---:|---:|
| Roll | 2, 5, 6, 7 | 65.662356 | -66.109890 | 66.109890 |
| Pitch | 1, 3, 5, 7 | 64.464633 | -66.056146 | 66.056146 |
| Yaw | 3, 4, 5, 6 | 3.305423 | -3.305423 | 3.305423 |

The other four motors are stopped. Exchanging the full and stopped sets gives the negative extreme. The wrapper divides each FRD demand by its axis divisor and clamps the result to [-1,1]. Simultaneous axis demands, collective thrust and motor idle constraints affect available torque during flight.

## Recording rates

Both H-infinity wrappers offer HTRQ and HRLS to the BIN logger on every active controller update (nominally 400 Hz). Both publish the named plot values every 100 ms (10 Hz). The `micros64()` value timestamps a BIN record. MAVProxy stream-rate requests apply to scheduled MAVLink messages; the wrappers send their named floats directly. The two BIN definitions have their streaming flag set to false, so LOG_FILE_RATEMAX does not throttle those records.

## Verification

The isolated Gazebo run used the fitted Tarot world, fresh SITL parameters, a separate port and a temporary Gazebo model copy redirecting that port. It took off in Guided with stock attitude control, engaged type 4 via auxiliary function 109 in hover, then returned to stock control. This exercises the switch, estimator and controller wiring. It does not establish tracking performance throughout the flight envelope.

Flight log with the earlier hover-slope normalization: `/home/mahdi/sitl-runs/tarot-hinf-check-20261123-231709/logs/00000001.BIN`. The log contains 3160 HTRQ and 3160 HRLS records with finite floating-point fields.

With the full/off torque normalization, the fitted Tarot engaged type 4 at 1.99 m and switched back after eight seconds at 2.00 m. The peak sampled absolute roll or pitch during that interval was 19.42 degrees. The log contains 3080 HTRQ and 3080 HRLS records. Flight log: `/home/mahdi/sitl-runs/tarot-hinf-check-20261123-235101/logs/00000001.BIN`.

November 24 CAD update: an isolated Octo X SITL run engaged CC4 for about eight seconds. Reported relative altitude was 1.99 m at engagement and disengagement. Peak sampled absolute roll or pitch was 2.53 degrees while engaged. The BIN at `/home/mahdi/sitl-runs/tarot-cad-cc4-mixr28vg/logs/00000001.BIN` contains 2920 HTRQ and 2920 HRLS records with finite fields.
