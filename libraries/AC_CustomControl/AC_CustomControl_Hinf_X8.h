#pragma once

#include "AC_CustomControl_config.h"

#if AP_COPTER_CUSTOMCONTROL_Hinf_ENABLED

#include "AC_CustomControl_Backend.h"
#include <AC_Simulink_X8/tarot_x8_hinf.h>
class AC_CustomControl_Hinf_X8 : public AC_CustomControl_Backend {
public:
    AC_CustomControl_Hinf_X8(AC_CustomControl& frontend, AP_AHRS_View*& ahrs, AC_AttitudeControl*& att_control, AP_MotorsMulticopter*& motors, float dt);


    Vector3f update(void) override;
    void reset(void) override;
    tarot_x8_hinf simulink_controller;
    // user settable parameters
    static const struct AP_Param::GroupInfo var_info[];

protected:
    // declare parameters here
    AP_Float param1;
    AP_Float param2;
    AP_Float param3;
};

#endif  // AP_COPTER_CUSTOMCONTROL_Hinf_ENABLED
