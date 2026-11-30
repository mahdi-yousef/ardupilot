//
// File: tarot_x8_hinf.h
//
// Code generated for Simulink model 'tarot_x8_hinf'.
//
// Model version                  : 16.151
// Simulink Coder version         : 24.2 (R2024b) 21-Jun-2024
// C/C++ source code generated on : Mon Nov 23 23:08:56 2026
//
// Target selection: ert.tlc
// Embedded hardware selection: ARM Compatible->ARM Cortex-M
// Code generation objectives: Unspecified
// Validation result: Not run
//
#ifndef tarot_x8_hinf_h_
#define tarot_x8_hinf_h_
#include <cmath>
#include "rtwtypes.h"
#include "tarot_x8_hinf_types.h"

// Class declaration for model tarot_x8_hinf
class tarot_x8_hinf final
{
  // public data and function members
 public:
  // Block states (default storage) for system '<S1>/MATLAB Function'
  struct DW_MATLABFunction_tarot_x8_hi_T {
    real32_T x_prev;                   // '<S1>/MATLAB Function'
    real32_T xdot_prev;                // '<S1>/MATLAB Function'
    boolean_T x_prev_not_empty;        // '<S1>/MATLAB Function'
  };

  // Block states (default storage) for system '<S1>/MATLAB Function11'
  struct DW_MATLABFunction11_tarot_x8__T {
    real32_T y_prev;                   // '<S1>/MATLAB Function11'
    boolean_T y_prev_not_empty;        // '<S1>/MATLAB Function11'
  };

  // Block states (default storage) for system '<Root>'
  struct DW_tarot_x8_hinf_T {
    real32_T DiscreteStateSpace_DSTATE[11];// '<S1>/Discrete State-Space'
    real32_T Delay1_DSTATE;            // '<S18>/Delay1'
    real32_T Delay2_DSTATE;            // '<S18>/Delay2'
    real32_T Delay4_DSTATE;            // '<S18>/Delay4'
    real32_T DigitalFilter_FILT_STATES[2];// '<S3>/Digital Filter'
    real32_T DigitalFilter_FILT_STATES_m[2];// '<S4>/Digital Filter'
    real32_T DigitalFilter_FILT_STATES_l[2];// '<S2>/Digital Filter'
    real32_T Delay3_DSTATE;            // '<S18>/Delay3'
    real32_T Delay5_DSTATE;            // '<S18>/Delay5'
    real32_T Delay6_DSTATE;            // '<S18>/Delay6'
    real32_T Delay7_DSTATE;            // '<S18>/Delay7'
    real32_T Delay9_DSTATE;            // '<S18>/Delay9'
    real32_T Delay8_DSTATE;            // '<S18>/Delay8'
    real32_T Delay9_DSTATE_a;          // '<S1>/Delay9'
    real32_T DigitalFilter_FILT_STATES_a[2];// '<S5>/Digital Filter'
    real32_T Delay_DSTATE;             // '<S1>/Delay'
    real32_T Delay1_DSTATE_m;          // '<S1>/Delay1'
    real32_T Delay2_DSTATE_g;          // '<S1>/Delay2'
    real32_T Delay3_DSTATE_d;          // '<S1>/Delay3'
    real32_T Delay4_DSTATE_f;          // '<S1>/Delay4'
    real32_T Delay10_DSTATE;           // '<S1>/Delay10'
    real32_T DigitalFilter_FILT_STATES_b[2];// '<S6>/Digital Filter'
    real32_T Delay5_DSTATE_h;          // '<S1>/Delay5'
    real32_T Delay6_DSTATE_h;          // '<S1>/Delay6'
    real32_T Delay7_DSTATE_o;          // '<S1>/Delay7'
    real32_T Delay11_DSTATE;           // '<S1>/Delay11'
    real32_T DigitalFilter_FILT_STATES_lf[2];// '<S7>/Digital Filter'
    real32_T Delay8_DSTATE_i;          // '<S1>/Delay8'
    real32_T prev_estimate_psi[3];     // '<S1>/MATLAB Function3'
    real32_T prev_P_psi[9];            // '<S1>/MATLAB Function3'
    real32_T prev_error_psi;           // '<S1>/MATLAB Function3'
    real32_T prev_estimate_theta[3];   // '<S1>/MATLAB Function23'
    real32_T prev_P_theta[9];          // '<S1>/MATLAB Function23'
    real32_T prev_error_theta;         // '<S1>/MATLAB Function23'
    real32_T prev_estimate_phi[3];     // '<S1>/MATLAB Function16'
    real32_T prev_P_phi[9];            // '<S1>/MATLAB Function16'
    real32_T prev_error_phi;           // '<S1>/MATLAB Function16'
    boolean_T prev_estimate_psi_not_empty;// '<S1>/MATLAB Function3'
    boolean_T prev_estimate_theta_not_empty;// '<S1>/MATLAB Function23'
    boolean_T prev_estimate_phi_not_empty;// '<S1>/MATLAB Function16'
    DW_MATLABFunction11_tarot_x8__T sf_MATLABFunction7;// '<S1>/MATLAB Function7' 
    DW_MATLABFunction_tarot_x8_hi_T sf_MATLABFunction2;// '<S1>/MATLAB Function2' 
    DW_MATLABFunction11_tarot_x8__T sf_MATLABFunction14;// '<S1>/MATLAB Function14' 
    DW_MATLABFunction11_tarot_x8__T sf_MATLABFunction11;// '<S1>/MATLAB Function11' 
    DW_MATLABFunction_tarot_x8_hi_T sf_MATLABFunction1;// '<S1>/MATLAB Function1' 
    DW_MATLABFunction_tarot_x8_hi_T sf_MATLABFunction;// '<S1>/MATLAB Function'
  };

  // Parameters (default storage)
  struct P_tarot_x8_hinf_T {
    real_T Ixx_ctrl;                   // Variable: Ixx_ctrl
                                          //  Referenced by:
                                          //    '<S18>/Constant'
                                          //    '<S18>/Constant1'
                                          //    '<S18>/Constant4'
                                          //    '<S18>/Constant8'

    real_T Ixx_m;                      // Variable: Ixx_m
                                          //  Referenced by:
                                          //    '<S1>/Constant2'
                                          //    '<S1>/Constant3'

    real_T Iyy_ctrl;                   // Variable: Iyy_ctrl
                                          //  Referenced by:
                                          //    '<S18>/Constant1'
                                          //    '<S18>/Constant3'
                                          //    '<S18>/Constant4'
                                          //    '<S18>/Constant8'

    real_T Iyy_m;                      // Variable: Iyy_m
                                          //  Referenced by:
                                          //    '<S1>/Constant10'
                                          //    '<S1>/Constant8'

    real_T Izz_ctrl;                   // Variable: Izz_ctrl
                                          //  Referenced by:
                                          //    '<S18>/Constant1'
                                          //    '<S18>/Constant4'
                                          //    '<S18>/Constant6'
                                          //    '<S18>/Constant8'

    real_T Izz_m;                      // Variable: Izz_m
                                          //  Referenced by:
                                          //    '<S1>/Constant11'
                                          //    '<S1>/Constant9'

    real_T Ts;                         // Variable: Ts
                                          //  Referenced by:
                                          //    '<S1>/Constant'
                                          //    '<S1>/Constant4'
                                          //    '<S1>/Constant6'

    real_T epsilon_pitch;              // Variable: epsilon_pitch
                                          //  Referenced by: '<S1>/Constant13'

    real_T epsilon_roll;               // Variable: epsilon_roll
                                          //  Referenced by: '<S1>/Constant12'

    real_T epsilon_yaw;                // Variable: epsilon_yaw
                                          //  Referenced by: '<S1>/Constant14'

    real_T twait_RLS;                  // Variable: twait_RLS
                                          //  Referenced by:
                                          //    '<S18>/Step1'
                                          //    '<S18>/Step2'
                                          //    '<S18>/Step4'

    real32_T A_KR[121];                // Variable: A_KR
                                          //  Referenced by: '<S1>/Discrete State-Space'

    real32_T B_KR[33];                 // Variable: B_KR
                                          //  Referenced by: '<S1>/Discrete State-Space'

    real32_T C_KR[33];                 // Variable: C_KR
                                          //  Referenced by: '<S1>/Discrete State-Space'

    real32_T D_KR[9];                  // Variable: D_KR
                                          //  Referenced by: '<S1>/Discrete State-Space'

    real_T Constant2_Value;            // Expression: 0
                                          //  Referenced by: '<S18>/Constant2'

    real_T Constant5_Value;            // Expression: 0
                                          //  Referenced by: '<S18>/Constant5'

    real_T Constant7_Value;            // Expression: 0
                                          //  Referenced by: '<S18>/Constant7'

    real_T Constant10_Value;           // Expression: 1
                                          //  Referenced by: '<S18>/Constant10'

    real_T Step4_Y0;                   // Expression: 0
                                          //  Referenced by: '<S18>/Step4'

    real_T Step4_YFinal;               // Expression: 1
                                          //  Referenced by: '<S18>/Step4'

    real_T Switch_Threshold;           // Expression: 0
                                          //  Referenced by: '<S18>/Switch'

    real_T Switch1_Threshold;          // Expression: 0
                                          //  Referenced by: '<S18>/Switch1'

    real_T Switch2_Threshold;          // Expression: 0
                                          //  Referenced by: '<S18>/Switch2'

    real_T Constant9_Value;            // Expression: 1
                                          //  Referenced by: '<S18>/Constant9'

    real_T Step1_Y0;                   // Expression: 0
                                          //  Referenced by: '<S18>/Step1'

    real_T Step1_YFinal;               // Expression: 1
                                          //  Referenced by: '<S18>/Step1'

    real_T Switch3_Threshold;          // Expression: 0
                                          //  Referenced by: '<S18>/Switch3'

    real_T Switch4_Threshold;          // Expression: 0
                                          //  Referenced by: '<S18>/Switch4'

    real_T Constant11_Value;           // Expression: 1
                                          //  Referenced by: '<S18>/Constant11'

    real_T Step2_Y0;                   // Expression: 0
                                          //  Referenced by: '<S18>/Step2'

    real_T Step2_YFinal;               // Expression: 1
                                          //  Referenced by: '<S18>/Step2'

    real_T Switch5_Threshold;          // Expression: 0
                                          //  Referenced by: '<S18>/Switch5'

    real_T Switch8_Threshold;          // Expression: 0
                                          //  Referenced by: '<S18>/Switch8'

    real_T Switch7_Threshold;          // Expression: 0
                                          //  Referenced by: '<S18>/Switch7'

    real_T Switch6_Threshold;          // Expression: 0
                                          //  Referenced by: '<S18>/Switch6'

    real_T Constant1_Value;            // Expression: 40
                                          //  Referenced by: '<S1>/Constant1'

    real_T Step_Time;                  // Expression: 0
                                          //  Referenced by: '<S1>/Step'

    real_T Step_Y0;                    // Expression: 1
                                          //  Referenced by: '<S1>/Step'

    real_T Step_YFinal;                // Expression: 0
                                          //  Referenced by: '<S1>/Step'

    real_T Constant5_Value_m;          // Expression: 40
                                          //  Referenced by: '<S1>/Constant5'

    real_T Step1_Time;                 // Expression: 0
                                          //  Referenced by: '<S1>/Step1'

    real_T Step1_Y0_e;                 // Expression: 1
                                          //  Referenced by: '<S1>/Step1'

    real_T Step1_YFinal_a;             // Expression: 0
                                          //  Referenced by: '<S1>/Step1'

    real_T Constant7_Value_f;          // Expression: 40
                                          //  Referenced by: '<S1>/Constant7'

    real_T Step2_Time;                 // Expression: 0
                                          //  Referenced by: '<S1>/Step2'

    real_T Step2_Y0_o;                 // Expression: 1
                                          //  Referenced by: '<S1>/Step2'

    real_T Step2_YFinal_c;             // Expression: 0
                                          //  Referenced by: '<S1>/Step2'

    real32_T DiscreteStateSpace_InitialCondi;
                          // Computed Parameter: DiscreteStateSpace_InitialCondi
                             //  Referenced by: '<S1>/Discrete State-Space'

    real32_T Delay1_InitialCondition;
                                  // Computed Parameter: Delay1_InitialCondition
                                     //  Referenced by: '<S18>/Delay1'

    real32_T Delay2_InitialCondition;
                                  // Computed Parameter: Delay2_InitialCondition
                                     //  Referenced by: '<S18>/Delay2'

    real32_T Delay4_InitialCondition;
                                  // Computed Parameter: Delay4_InitialCondition
                                     //  Referenced by: '<S18>/Delay4'

    real32_T Delay3_InitialCondition;
                                  // Computed Parameter: Delay3_InitialCondition
                                     //  Referenced by: '<S18>/Delay3'

    real32_T Delay5_InitialCondition;
                                  // Computed Parameter: Delay5_InitialCondition
                                     //  Referenced by: '<S18>/Delay5'

    real32_T Delay6_InitialCondition;
                                  // Computed Parameter: Delay6_InitialCondition
                                     //  Referenced by: '<S18>/Delay6'

    real32_T Delay7_InitialCondition;
                                  // Computed Parameter: Delay7_InitialCondition
                                     //  Referenced by: '<S18>/Delay7'

    real32_T Delay9_InitialCondition;
                                  // Computed Parameter: Delay9_InitialCondition
                                     //  Referenced by: '<S18>/Delay9'

    real32_T Delay8_InitialCondition;
                                  // Computed Parameter: Delay8_InitialCondition
                                     //  Referenced by: '<S18>/Delay8'

    real32_T Delay9_InitialCondition_o;
                                // Computed Parameter: Delay9_InitialCondition_o
                                   //  Referenced by: '<S1>/Delay9'

    real32_T Delay_InitialCondition;
                                   // Computed Parameter: Delay_InitialCondition
                                      //  Referenced by: '<S1>/Delay'

    real32_T Delay1_InitialCondition_f;
                                // Computed Parameter: Delay1_InitialCondition_f
                                   //  Referenced by: '<S1>/Delay1'

    real32_T Delay2_InitialCondition_l;
                                // Computed Parameter: Delay2_InitialCondition_l
                                   //  Referenced by: '<S1>/Delay2'

    real32_T Gain1_Gain;               // Computed Parameter: Gain1_Gain
                                          //  Referenced by: '<S18>/Gain1'

    real32_T Delay3_InitialCondition_a;
                                // Computed Parameter: Delay3_InitialCondition_a
                                   //  Referenced by: '<S1>/Delay3'

    real32_T Delay4_InitialCondition_o;
                                // Computed Parameter: Delay4_InitialCondition_o
                                   //  Referenced by: '<S1>/Delay4'

    real32_T Delay10_InitialCondition;
                                 // Computed Parameter: Delay10_InitialCondition
                                    //  Referenced by: '<S1>/Delay10'

    real32_T Delay5_InitialCondition_l;
                                // Computed Parameter: Delay5_InitialCondition_l
                                   //  Referenced by: '<S1>/Delay5'

    real32_T Delay6_InitialCondition_f;
                                // Computed Parameter: Delay6_InitialCondition_f
                                   //  Referenced by: '<S1>/Delay6'

    real32_T Delay7_InitialCondition_c;
                                // Computed Parameter: Delay7_InitialCondition_c
                                   //  Referenced by: '<S1>/Delay7'

    real32_T Delay11_InitialCondition;
                                 // Computed Parameter: Delay11_InitialCondition
                                    //  Referenced by: '<S1>/Delay11'

    real32_T Delay8_InitialCondition_f;
                                // Computed Parameter: Delay8_InitialCondition_f
                                   //  Referenced by: '<S1>/Delay8'

    real32_T Gain2_Gain;               // Computed Parameter: Gain2_Gain
                                          //  Referenced by: '<S18>/Gain2'

    real32_T Gain_Gain;                // Computed Parameter: Gain_Gain
                                          //  Referenced by: '<S18>/Gain'

  };

  // Real-time Model Data Structure
  struct RT_MODEL_tarot_x8_hinf_T {
    const char_T * volatile errorStatus;

    //
    //  Timing:
    //  The following substructure contains information regarding
    //  the timing information for the model.

    struct {
      uint32_T clockTick0;
    } Timing;

    const char_T* getErrorStatus() const;
    void setErrorStatus(const char_T* const volatile aErrorStatus);
  };

  // Copy Constructor
  tarot_x8_hinf(tarot_x8_hinf const&) = delete;

  // Assignment Operator
  tarot_x8_hinf& operator= (tarot_x8_hinf const&) & = delete;

  // Move Constructor
  tarot_x8_hinf(tarot_x8_hinf &&) = delete;

  // Move Assignment Operator
  tarot_x8_hinf& operator= (tarot_x8_hinf &&) = delete;

  // Real-Time Model get method
  tarot_x8_hinf::RT_MODEL_tarot_x8_hinf_T * getRTM();

  // Tunable parameters
  static P_tarot_x8_hinf_T tarot_x8_hinf_P;

  // model initialize function
  void initialize();

  // model step function
  void step(real32_T *arg_tau_y, real32_T *arg_tau_x, real32_T *arg_tau_z,
            real32_T *arg_r, real32_T *arg_psi_des, real32_T *arg_theta,
            real32_T *arg_q, real32_T *arg_theta_des, real32_T *arg_p, real32_T *
            arg_phi, real32_T *arg_psi, real32_T *arg_phi_des, real32_T
            *arg_inverse_Ix_hat, real32_T *arg_inverse_Iy_hat, real32_T
            *arg_inverse_Iz_hat, real32_T *arg_real_tau_x, real32_T
            *arg_real_tau_y, real32_T *arg_real_tau_z, real32_T *arg_pdot,
            real32_T *arg_error_phi, real32_T *arg_dphi_hat, real32_T *arg_P_Ix,
            real32_T *arg_qdot, real32_T *arg_P_Iy, real32_T *arg_e_theta,
            real32_T *arg_rdot, real32_T *arg_e_psi, real32_T *arg_P_Iz,
            real32_T *arg_K_Ix, real32_T *arg_K_Iy, real32_T *arg_K_Iz, real32_T
            *arg_dtheta_hat, real32_T *arg_dpsi_hat, real32_T *arg_filt_tau_y,
            real32_T *arg_p_filt);

  // model terminate function
  static void terminate();

  // Constructor
  tarot_x8_hinf();

  // Destructor
  ~tarot_x8_hinf();

  // private data and function members
 private:
  // Block states
  DW_tarot_x8_hinf_T tarot_x8_hinf_DW;

  // private member function(s) for subsystem '<S1>/MATLAB Function'
  static void tarot_x8_hinf_MATLABFunction(real32_T rtu_x, real_T rtu_Ts, real_T
    rtu_fc, real_T rtu_reset, real32_T *rty_xdot,
    DW_MATLABFunction_tarot_x8_hi_T *localDW);

  // private member function(s) for subsystem '<S1>/MATLAB Function11'
  static void tarot_x8_hinf_MATLABFunction11(real_T rtu_start, real32_T rtu_u,
    real32_T rtu_K, real32_T *rty_y, DW_MATLABFunction11_tarot_x8__T *localDW);

  // Real-Time Model
  RT_MODEL_tarot_x8_hinf_T tarot_x8_hinf_M;
};

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<S19>/Check Signal Attributes' : Unused code path elimination
//  Block '<S20>/Check Signal Attributes' : Unused code path elimination
//  Block '<S21>/Check Signal Attributes' : Unused code path elimination
//  Block '<S22>/Check Signal Attributes' : Unused code path elimination
//  Block '<S23>/Check Signal Attributes' : Unused code path elimination
//  Block '<S24>/Check Signal Attributes' : Unused code path elimination
//  Block '<S18>/Scope' : Unused code path elimination
//  Block '<S18>/Scope1' : Unused code path elimination
//  Block '<S18>/Scope2' : Unused code path elimination
//  Block '<S18>/Scope3' : Unused code path elimination
//  Block '<S18>/Scope4' : Unused code path elimination


//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'tarot_x8_hinf'
//  '<S1>'   : 'tarot_x8_hinf/Subsystem'
//  '<S2>'   : 'tarot_x8_hinf/Subsystem/Digital Filter Design3'
//  '<S3>'   : 'tarot_x8_hinf/Subsystem/Digital Filter Design4'
//  '<S4>'   : 'tarot_x8_hinf/Subsystem/Digital Filter Design5'
//  '<S5>'   : 'tarot_x8_hinf/Subsystem/Digital Filter Design6'
//  '<S6>'   : 'tarot_x8_hinf/Subsystem/Digital Filter Design7'
//  '<S7>'   : 'tarot_x8_hinf/Subsystem/Digital Filter Design8'
//  '<S8>'   : 'tarot_x8_hinf/Subsystem/MATLAB Function'
//  '<S9>'   : 'tarot_x8_hinf/Subsystem/MATLAB Function1'
//  '<S10>'  : 'tarot_x8_hinf/Subsystem/MATLAB Function11'
//  '<S11>'  : 'tarot_x8_hinf/Subsystem/MATLAB Function14'
//  '<S12>'  : 'tarot_x8_hinf/Subsystem/MATLAB Function16'
//  '<S13>'  : 'tarot_x8_hinf/Subsystem/MATLAB Function2'
//  '<S14>'  : 'tarot_x8_hinf/Subsystem/MATLAB Function23'
//  '<S15>'  : 'tarot_x8_hinf/Subsystem/MATLAB Function3'
//  '<S16>'  : 'tarot_x8_hinf/Subsystem/MATLAB Function7'
//  '<S17>'  : 'tarot_x8_hinf/Subsystem/MATLAB Function9'
//  '<S18>'  : 'tarot_x8_hinf/Subsystem/Torque control'
//  '<S19>'  : 'tarot_x8_hinf/Subsystem/Digital Filter Design3/Check Signal Attributes'
//  '<S20>'  : 'tarot_x8_hinf/Subsystem/Digital Filter Design4/Check Signal Attributes'
//  '<S21>'  : 'tarot_x8_hinf/Subsystem/Digital Filter Design5/Check Signal Attributes'
//  '<S22>'  : 'tarot_x8_hinf/Subsystem/Digital Filter Design6/Check Signal Attributes'
//  '<S23>'  : 'tarot_x8_hinf/Subsystem/Digital Filter Design7/Check Signal Attributes'
//  '<S24>'  : 'tarot_x8_hinf/Subsystem/Digital Filter Design8/Check Signal Attributes'
//  '<S25>'  : 'tarot_x8_hinf/Subsystem/Torque control/MATLAB Function'
//  '<S26>'  : 'tarot_x8_hinf/Subsystem/Torque control/MATLAB Function1'
//  '<S27>'  : 'tarot_x8_hinf/Subsystem/Torque control/MATLAB Function2'

#endif                                 // tarot_x8_hinf_h_

//
// File trailer for generated code.
//
// [EOF]
//
