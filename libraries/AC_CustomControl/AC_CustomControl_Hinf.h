#pragma once

#include "AC_CustomControl_config.h"

#if AP_COPTER_CUSTOMCONTROL_Hinf_ENABLED

#include "AC_CustomControl_Backend.h"
#include <AC_Simulink/octocopter_model_Hinf_RLS_rotated_combined.h>
class AC_CustomControl_Hinf : public AC_CustomControl_Backend {
public:
    AC_CustomControl_Hinf(AC_CustomControl& frontend, AP_AHRS_View*& ahrs, AC_AttitudeControl*& att_control, AP_MotorsMulticopter*& motors, float dt);


    Vector3f update(void) override;
    void reset(void) override;
    octocopter_model_Hinf_RLS_rotated_combined simulink_controller;
    // user settable parameters
    static const struct AP_Param::GroupInfo var_info[];

protected:
    // declare parameters here
    AP_Float param1;
    AP_Float param2;
    AP_Float param3;
};

#endif  // AP_COPTER_CUSTOMCONTROL_Hinf_ENABLED
