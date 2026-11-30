#include "AC_CustomControl_config.h"

#if AP_COPTER_CUSTOMCONTROL_Hinf_ENABLED

#include "AC_CustomControl_Hinf.h"

#include <GCS_MAVLink/GCS.h>
#include <AP_HAL/AP_HAL.h>
#include <AP_Math/AP_Math.h>
#include <AP_AHRS/AP_AHRS_View.h>             // AHRS attitude and gyro access
#include <AC_AttitudeControl/AC_AttitudeControl.h> // Attitude target access
#include <AP_Logger/AP_Logger.h>
extern const AP_HAL::HAL& hal;

// table of user settable parameters
const AP_Param::GroupInfo AC_CustomControl_Hinf::var_info[] = {
    // @Param: PARAM1
    // @DisplayName: Empty param1
    // @Description: Dummy parameter for empty custom controller backend
    // @User: Advanced
    AP_GROUPINFO("PARAM1", 1, AC_CustomControl_Hinf, param1, 0.0f),

    // @Param: PARAM2
    // @DisplayName: Empty param2
    // @Description: Dummy parameter for empty custom controller backend
    // @User: Advanced
    AP_GROUPINFO("PARAM2", 2, AC_CustomControl_Hinf, param2, 0.0f),

    // @Param: PARAM3
    // @DisplayName: Empty param3
    // @Description: Dummy parameter for empty custom controller backend
    // @User: Advanced
    AP_GROUPINFO("PARAM3", 3, AC_CustomControl_Hinf, param3, 0.0f),

    AP_GROUPEND
};

// initialize in the constructor
AC_CustomControl_Hinf::AC_CustomControl_Hinf(
    AC_CustomControl& frontend,
    AP_AHRS_View*& ahrs,
    AC_AttitudeControl*& att_control,
    AP_MotorsMulticopter*& motors,
    float dt) :
    AC_CustomControl_Backend(frontend, ahrs, att_control, motors, dt)
{
    AP_Param::setup_object_defaults(this, var_info);
    simulink_controller.initialize();
}

// update controller
// return roll, pitch, yaw controller output
Vector3f AC_CustomControl_Hinf::update(void)
{
    // reset controller based on spool state
    switch (_motors->get_spool_state()) {
        case AP_Motors::SpoolState::SHUT_DOWN:
        case AP_Motors::SpoolState::GROUND_IDLE:
            // We are still at the ground. Reset custom controller to avoid
            // build up, ex: integrator
            reset();
            break;

        case AP_Motors::SpoolState::THROTTLE_UNLIMITED:
        case AP_Motors::SpoolState::SPOOLING_UP:
        case AP_Motors::SpoolState::SPOOLING_DOWN:
            // we are off the ground
            break;
    }

    Vector3f target;
    _att_control->get_attitude_target_quat().to_euler(
        target.x, target.y, target.z);

    const Vector3f attitude{
        _ahrs->get_roll_rad(),
        _ahrs->get_pitch_rad(),
        _ahrs->get_yaw_rad()
    };

    const Vector3f gyro = _ahrs->get_gyro_latest();

    // Body angular rates: p, q, r [rad/s]
    // Attitude angles: phi, theta, psi [rad]
    // Convert ArduPilot conventions to the model's NWU/FLU conventions:
    // retain roll; reverse pitch and yaw.
    float arg_r{-gyro.z};
    float arg_theta{-attitude.y};
    float arg_q{-gyro.y};
    float arg_theta_des{-target.y};
    float arg_p{gyro.x};
    float arg_phi{attitude.x};
    float arg_phi_des{target.x};
    float arg_psi{-attitude.z};
    // Shortest yaw error, expressed in the model convention.
    const float yaw_error = wrap_PI((-target.z) - arg_psi);
    // The model subtracts arg_psi from arg_psi_des.
    float arg_psi_des{arg_psi + yaw_error};
    

    // Estimate rotor-generated torque from PWM, in ArduPilot FRD axes.
    // Physical output channels 1..4 drive Iris rotors 0..3.
    constexpr float kf = 1.842e-5f; //1.842
    constexpr float km = 1.998e-7f;  //1.998e-7f

    constexpr float x[4] = {
        0.13f, -0.13f, 0.13f, -0.13f
    };
    constexpr float y_frd[4] = {
        0.22f, -0.20f, -0.22f, 0.20f
    };
    constexpr float yaw_sign_frd[4] = {
        1.0f, 1.0f, -1.0f, -1.0f
    };

    Vector3f estimated_torque;
    estimated_torque.zero();

    for (uint8_t i = 0; i < 4; i++) {
        const uint16_t pwm = hal.rcout->read(i);

        const float cmd = constrain_float(
            (float(pwm) - 1100.0f) / 800.0f,
            0.0f,
            1.0f
        );

        const float omega2 = sq(838.0f * cmd);
        const float thrust = kf * omega2;

        // r cross [0, 0, -thrust], about the model origin.
        estimated_torque.x -= y_frd[i] * thrust;
        estimated_torque.y += x[i] * thrust;
        estimated_torque.z += yaw_sign_frd[i] * km * omega2;
    }
    
    // Estimated torque inputs [N.m], converted from FRD to FLU.
    float arg_real_tau_x{estimated_torque.x};
    float arg_real_tau_y{-estimated_torque.y};
    float arg_real_tau_z{-estimated_torque.z};
    
    // Simulink output variables.
    float arg_tau_y{0.0F};
    float arg_tau_x{0.0F};
    float arg_tau_z{0.0F};

    float arg_inverse_Ix_hat{0.0F};
    float arg_inverse_Iy_hat{0.0F};
    float arg_inverse_Iz_hat{0.0F};

    float arg_pdot{0.0F};
    float arg_error_phi{0.0F};
    float arg_dphi_hat{0.0F};
    float arg_P_Ix{0.0F};

    float arg_qdot{0.0F};
    float arg_P_Iy{0.0F};
    float arg_e_theta{0.0F};

    float arg_rdot{0.0F};
    float arg_e_psi{0.0F};
    float arg_P_Iz{0.0F};

    float arg_K_Ix{0.0F};
    float arg_K_Iy{0.0F};
    float arg_K_Iz{0.0F};

    float arg_dtheta_hat{0.0F};
    float arg_dpsi_hat{0.0F};
    float arg_filt_tau_y{0.0F};
    float arg_p_filt{0.0F};
    //float arg_filt_tau_z{0.0F};
    //float arg_filt_tau_x{0.0F};

    simulink_controller.step(&arg_tau_y, &arg_tau_x, &arg_tau_z,
    &arg_r, &arg_psi_des, &arg_theta, &arg_q, &arg_theta_des, &arg_p, &arg_phi,
    &arg_psi, &arg_phi_des, &arg_inverse_Ix_hat, &arg_inverse_Iy_hat,
    &arg_inverse_Iz_hat, &arg_real_tau_x, &arg_real_tau_y, &arg_real_tau_z,
    &arg_pdot, &arg_error_phi, &arg_dphi_hat, &arg_P_Ix, &arg_qdot, &arg_P_Iy,
    &arg_e_theta, &arg_rdot, &arg_e_psi, &arg_P_Iz, &arg_K_Ix, &arg_K_Iy,
    &arg_K_Iz, &arg_dtheta_hat, &arg_dpsi_hat, &arg_filt_tau_y, &arg_p_filt);
// Send selected outputs at 10 Hz; controller still runs at 400 Hz.
    static uint32_t last_plot_ms = 0;
    const uint32_t now_ms = AP_HAL::millis();

    if (now_ms - last_plot_ms >= 100U) {
    last_plot_ms = now_ms;
    
    // Estimated inverse inertias.
    gcs().send_named_float("InvIx", arg_inverse_Ix_hat);
    gcs().send_named_float("InvIy", arg_inverse_Iy_hat);
    gcs().send_named_float("InvIz", arg_inverse_Iz_hat);
    gcs().send_named_float("ctaux", arg_tau_x);
    gcs().send_named_float("ctauy", arg_tau_y);
    gcs().send_named_float("ctauz", arg_tau_z);
    gcs().send_named_float("taux", arg_real_tau_x);
    gcs().send_named_float("tauy", arg_real_tau_y);
    gcs().send_named_float("tauz", arg_real_tau_z);
    //gcs().send_named_float("filt_taux", arg_filt_tau_x);
    gcs().send_named_float("filt_tauy", arg_filt_tau_y);
    //gcs().send_named_float("filt_tauz", arg_filt_tau_z);
    gcs().send_named_float("roll", arg_phi);
    gcs().send_named_float("des_roll", arg_phi_des);
    gcs().send_named_float("p", arg_p);
    gcs().send_named_float("q", arg_q);
    gcs().send_named_float("r", arg_r);
    gcs().send_named_float("p_filt", arg_p_filt);
    gcs().send_named_float("pdot", arg_pdot);
    gcs().send_named_float("qdot", arg_qdot);
    gcs().send_named_float("rdot", arg_rdot);
}   

    #if HAL_LOGGING_ENABLED
    const log_HTRQ pkt{
        LOG_PACKET_HEADER_INIT(LOG_HTRQ_MSG),
        AP_HAL::micros64(),
        arg_real_tau_x,
        arg_real_tau_y,
        arg_real_tau_z,
        arg_tau_x,
        arg_tau_y,
        arg_tau_z,
        arg_p,
        arg_q,
        arg_r,
        arg_pdot,
        arg_qdot,
        arg_rdot
    };

    AP::logger().WriteBlock(&pkt, sizeof(pkt));

    const log_HRLS estimates{
        LOG_PACKET_HEADER_INIT(LOG_HRLS_MSG),
        pkt.time_us,
        arg_inverse_Ix_hat,
        arg_inverse_Iy_hat,
        arg_inverse_Iz_hat,
        arg_dphi_hat,
        arg_dtheta_hat,
        arg_dpsi_hat,
        arg_K_Ix,
        arg_K_Iy,
        arg_K_Iz
    };
    AP::logger().WriteBlock(&estimates, sizeof(estimates));
    #endif

    // Convert model output torques [N.m] from FLU back to FRD.
    const Vector3f torque{
        arg_tau_x,
        -arg_tau_y,
        -arg_tau_z
    };

    // Normalize torque demands to ArduPilot control efforts.
    const Vector3f command{
        constrain_float(torque.x / 5.43f, -1.0f, 1.0f), //5.43
        constrain_float(torque.y / 3.36f, -1.0f, 1.0f),
        constrain_float(torque.z / 0.28f, -1.0f, 1.0f)
    };

    return command;
}

// reset controller to avoid build up on the ground
// or to provide bumpless transfer from arducopter main controller
void AC_CustomControl_Hinf::reset(void)
{
}

#endif  // AP_COPTER_CUSTOMCONTROL_Hinf_ENABLED
