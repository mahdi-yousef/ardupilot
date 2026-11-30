//
// File: tarot_x8_hinf.cpp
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
#include "tarot_x8_hinf.h"
#include "rtwtypes.h"
#include <cmath>

//
// Output and update for atomic system:
//    '<S1>/MATLAB Function'
//    '<S1>/MATLAB Function1'
//    '<S1>/MATLAB Function2'
//
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wfloat-equal"
void tarot_x8_hinf::tarot_x8_hinf_MATLABFunction(real32_T rtu_x, real_T rtu_Ts,
  real_T rtu_fc, real_T rtu_reset, real32_T *rty_xdot,
  DW_MATLABFunction_tarot_x8_hi_T *localDW)
{
  real32_T Ts;
  real32_T alpha;
  if ((!localDW->x_prev_not_empty) || (rtu_reset != 0.0)) {
    localDW->x_prev = rtu_x;
    localDW->x_prev_not_empty = true;
    localDW->xdot_prev = 0.0F;
  }

  Ts = std::fmax(static_cast<real32_T>(rtu_Ts), 1.0E-9F);
  alpha = std::exp(-6.28318548F * std::fmax(static_cast<real32_T>(rtu_fc),
    1.0E-6F) * Ts);
  *rty_xdot = (rtu_x - localDW->x_prev) / Ts * (1.0F - alpha) + alpha *
    localDW->xdot_prev;
  localDW->x_prev = rtu_x;
  localDW->xdot_prev = *rty_xdot;
}
#pragma GCC diagnostic pop
//
// Output and update for atomic system:
//    '<S1>/MATLAB Function11'
//    '<S1>/MATLAB Function14'
//    '<S1>/MATLAB Function7'
//
void tarot_x8_hinf::tarot_x8_hinf_MATLABFunction11(real_T rtu_start, real32_T
  rtu_u, real32_T rtu_K, real32_T *rty_y, DW_MATLABFunction11_tarot_x8__T
  *localDW)
{
  if (!localDW->y_prev_not_empty) {
    localDW->y_prev = static_cast<real32_T>(1.0 / rtu_start);
    localDW->y_prev_not_empty = true;
  }

  if (std::abs(rtu_K) > 0.005F) {
    *rty_y = localDW->y_prev;
  } else {
    *rty_y = 0.95F * localDW->y_prev + 0.05F * rtu_u;
  }

  localDW->y_prev = *rty_y;
}

// Model step function
void tarot_x8_hinf::step(real32_T *arg_tau_y, real32_T *arg_tau_x, real32_T
  *arg_tau_z, real32_T *arg_r, real32_T *arg_psi_des, real32_T *arg_theta,
  real32_T *arg_q, real32_T *arg_theta_des, real32_T *arg_p, real32_T *arg_phi,
  real32_T *arg_psi, real32_T *arg_phi_des, real32_T *arg_inverse_Ix_hat,
  real32_T *arg_inverse_Iy_hat, real32_T *arg_inverse_Iz_hat, real32_T
  *arg_real_tau_x, real32_T *arg_real_tau_y, real32_T *arg_real_tau_z, real32_T *
  arg_pdot, real32_T *arg_error_phi, real32_T *arg_dphi_hat, real32_T *arg_P_Ix,
  real32_T *arg_qdot, real32_T *arg_P_Iy, real32_T *arg_e_theta, real32_T
  *arg_rdot, real32_T *arg_e_psi, real32_T *arg_P_Iz, real32_T *arg_K_Ix,
  real32_T *arg_K_Iy, real32_T *arg_K_Iz, real32_T *arg_dtheta_hat, real32_T
  *arg_dpsi_hat, real32_T *arg_filt_tau_y, real32_T *arg_p_filt)
{
  real_T rtb_Subtract2;
  real_T rtb_Subtract2_tmp;
  real_T rtb_Switch3;
  real_T rtb_Switch4;
  real_T tmp;
  int_T i;
  int_T j;
  real32_T xnew[11];
  real32_T P_phi[9];
  real32_T P_psi[9];
  real32_T b_I_0[9];
  real32_T K_phi[3];
  real32_T K_psi[3];
  real32_T rtb_DiscreteStateSpace[3];
  real32_T Ix;
  real32_T Iy;
  real32_T Iz;
  real32_T K_phi_0;
  real32_T TmpSignalConversionAtDiscreteSt;
  real32_T TmpSignalConversionAtDiscrete_0;
  real32_T TmpSignalConversionAtDiscrete_1;
  real32_T rtb_DigitalFilter;
  real32_T rtb_DigitalFilter_d;
  real32_T rtb_DigitalFilter_n;
  int8_T b_I[9];
  static const int8_T c[9]{ 20, 0, 0, 0, 20, 0, 0, 0, 20 };

  static const int8_T c_0[9]{ 10, 0, 0, 0, 10, 0, 0, 0, 10 };

  static const int8_T c_1[9]{ 90, 0, 0, 0, 90, 0, 0, 0, 90 };

  // SignalConversion generated from: '<S1>/Discrete State-Space' incorporates:
  //   Inport: '<Root>/phi'
  //   Inport: '<Root>/phi_des'
  //   Inport: '<Root>/psi'
  //   Inport: '<Root>/psi_des'
  //   Inport: '<Root>/theta'
  //   Inport: '<Root>/theta_des'
  //   Sum: '<S1>/Add1'
  //   Sum: '<S1>/Add2'
  //   Sum: '<S1>/Add3'

  TmpSignalConversionAtDiscreteSt = *arg_phi_des - *arg_phi;
  TmpSignalConversionAtDiscrete_0 = *arg_theta_des - *arg_theta;
  TmpSignalConversionAtDiscrete_1 = *arg_psi_des - *arg_psi;

  // DiscreteStateSpace: '<S1>/Discrete State-Space'
  for (i = 0; i < 3; i++) {
    Ix = 0.0F;
    for (j = 0; j < 11; j++) {
      Ix += tarot_x8_hinf_P.C_KR[3 * j + i] *
        tarot_x8_hinf_DW.DiscreteStateSpace_DSTATE[j];
    }

    rtb_DiscreteStateSpace[i] = ((tarot_x8_hinf_P.D_KR[i] *
      TmpSignalConversionAtDiscreteSt + Ix) + tarot_x8_hinf_P.D_KR[i + 3] *
      TmpSignalConversionAtDiscrete_0) + tarot_x8_hinf_P.D_KR[i + 6] *
      TmpSignalConversionAtDiscrete_1;
  }

  // End of DiscreteStateSpace: '<S1>/Discrete State-Space'

  // Step: '<S18>/Step4' incorporates:
  //   Step: '<S18>/Step1'
  //   Step: '<S18>/Step2'
  //   Step: '<S1>/Step'
  //   Step: '<S1>/Step1'
  //   Step: '<S1>/Step2'

  rtb_Subtract2_tmp = (((&tarot_x8_hinf_M)->Timing.clockTick0) * 0.0025);
  if (rtb_Subtract2_tmp < tarot_x8_hinf_P.twait_RLS) {
    tmp = tarot_x8_hinf_P.Step4_Y0;
  } else {
    tmp = tarot_x8_hinf_P.Step4_YFinal;
  }

  // Sum: '<S18>/Subtract1' incorporates:
  //   Constant: '<S18>/Constant10'
  //   Step: '<S18>/Step4'

  rtb_Subtract2 = tarot_x8_hinf_P.Constant10_Value - tmp;

  // S-Function (sdspbiquad): '<S3>/Digital Filter' incorporates:
  //   Inport: '<Root>/q'

  Ix = (0.00146031636F * *arg_q - -1.88903308F *
        tarot_x8_hinf_DW.DigitalFilter_FILT_STATES[0]) - 0.894874334F *
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES[1];
  rtb_DigitalFilter = (2.0F * tarot_x8_hinf_DW.DigitalFilter_FILT_STATES[0] + Ix)
    + tarot_x8_hinf_DW.DigitalFilter_FILT_STATES[1];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES[1] =
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES[0];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES[0] = Ix;

  // S-Function (sdspbiquad): '<S4>/Digital Filter' incorporates:
  //   Inport: '<Root>/r'

  Ix = (0.00146031636F * *arg_r - -1.88903308F *
        tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_m[0]) - 0.894874334F *
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_m[1];
  rtb_DigitalFilter_d = (2.0F * tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_m[0]
    + Ix) + tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_m[1];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_m[1] =
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_m[0];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_m[0] = Ix;

  // Switch: '<S18>/Switch' incorporates:
  //   Constant: '<S18>/Constant'
  //   Delay: '<S18>/Delay1'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch_Threshold) {
    tmp = 1.0 / tarot_x8_hinf_P.Ixx_ctrl;
  } else {
    tmp = tarot_x8_hinf_DW.Delay1_DSTATE;
  }

  // Switch: '<S18>/Switch1' incorporates:
  //   Constant: '<S18>/Constant1'
  //   Delay: '<S18>/Delay2'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch1_Threshold) {
    rtb_Switch3 = (-tarot_x8_hinf_P.Izz_ctrl + tarot_x8_hinf_P.Iyy_ctrl) /
      tarot_x8_hinf_P.Ixx_ctrl;
  } else {
    rtb_Switch3 = tarot_x8_hinf_DW.Delay2_DSTATE;
  }

  // Switch: '<S18>/Switch2' incorporates:
  //   Constant: '<S18>/Constant2'
  //   Delay: '<S18>/Delay4'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch2_Threshold) {
    rtb_Subtract2 = tarot_x8_hinf_P.Constant2_Value;
  } else {
    rtb_Subtract2 = tarot_x8_hinf_DW.Delay4_DSTATE;
  }

  // Outport: '<Root>/tau_x' incorporates:
  //   MATLAB Function: '<S18>/MATLAB Function'
  //   Switch: '<S18>/Switch'
  //   Switch: '<S18>/Switch1'
  //   Switch: '<S18>/Switch2'

  *arg_tau_x = ((static_cast<real32_T>(-rtb_Switch3) * rtb_DigitalFilter *
                 rtb_DigitalFilter_d + rtb_DiscreteStateSpace[0]) - static_cast<
                real32_T>(rtb_Subtract2)) * static_cast<real32_T>(1.0 / tmp);

  // S-Function (sdspbiquad): '<S2>/Digital Filter' incorporates:
  //   Inport: '<Root>/p'

  Ix = (0.00146031636F * *arg_p - -1.88903308F *
        tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_l[0]) - 0.894874334F *
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_l[1];

  // S-Function (sdspbiquad): '<S2>/Digital Filter'
  *arg_p_filt = (2.0F * tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_l[0] + Ix) +
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_l[1];

  // S-Function (sdspbiquad): '<S2>/Digital Filter'
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_l[1] =
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_l[0];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_l[0] = Ix;

  // Step: '<S18>/Step1'
  if (rtb_Subtract2_tmp < tarot_x8_hinf_P.twait_RLS) {
    tmp = tarot_x8_hinf_P.Step1_Y0;
  } else {
    tmp = tarot_x8_hinf_P.Step1_YFinal;
  }

  // Sum: '<S18>/Subtract' incorporates:
  //   Constant: '<S18>/Constant9'
  //   Step: '<S18>/Step1'

  rtb_Subtract2 = tarot_x8_hinf_P.Constant9_Value - tmp;

  // Switch: '<S18>/Switch3' incorporates:
  //   Constant: '<S18>/Constant3'
  //   Delay: '<S18>/Delay3'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch3_Threshold) {
    rtb_Switch3 = 1.0 / tarot_x8_hinf_P.Iyy_ctrl;
  } else {
    rtb_Switch3 = tarot_x8_hinf_DW.Delay3_DSTATE;
  }

  // End of Switch: '<S18>/Switch3'

  // Switch: '<S18>/Switch4' incorporates:
  //   Constant: '<S18>/Constant4'
  //   Delay: '<S18>/Delay5'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch4_Threshold) {
    rtb_Switch4 = (tarot_x8_hinf_P.Izz_ctrl - tarot_x8_hinf_P.Ixx_ctrl) /
      tarot_x8_hinf_P.Iyy_ctrl;
  } else {
    rtb_Switch4 = tarot_x8_hinf_DW.Delay5_DSTATE;
  }

  // End of Switch: '<S18>/Switch4'

  // Step: '<S18>/Step2'
  if (rtb_Subtract2_tmp < tarot_x8_hinf_P.twait_RLS) {
    tmp = tarot_x8_hinf_P.Step2_Y0;
  } else {
    tmp = tarot_x8_hinf_P.Step2_YFinal;
  }

  // Sum: '<S18>/Subtract2' incorporates:
  //   Constant: '<S18>/Constant11'
  //   Step: '<S18>/Step2'

  rtb_Subtract2 = tarot_x8_hinf_P.Constant11_Value - tmp;

  // Switch: '<S18>/Switch5' incorporates:
  //   Constant: '<S18>/Constant5'
  //   Delay: '<S18>/Delay6'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch5_Threshold) {
    tmp = tarot_x8_hinf_P.Constant5_Value;
  } else {
    tmp = tarot_x8_hinf_DW.Delay6_DSTATE;
  }

  // Outport: '<Root>/tau_y' incorporates:
  //   MATLAB Function: '<S18>/MATLAB Function1'
  //   Switch: '<S18>/Switch5'

  *arg_tau_y = ((static_cast<real32_T>(-rtb_Switch4) * *arg_p_filt *
                 rtb_DigitalFilter_d + rtb_DiscreteStateSpace[1]) - static_cast<
                real32_T>(tmp)) * static_cast<real32_T>(1.0 / rtb_Switch3);

  // Switch: '<S18>/Switch6' incorporates:
  //   Constant: '<S18>/Constant6'
  //   Delay: '<S18>/Delay8'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch6_Threshold) {
    tmp = 1.0 / tarot_x8_hinf_P.Izz_ctrl;
  } else {
    tmp = tarot_x8_hinf_DW.Delay8_DSTATE;
  }

  // Switch: '<S18>/Switch8' incorporates:
  //   Constant: '<S18>/Constant8'
  //   Delay: '<S18>/Delay7'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch8_Threshold) {
    rtb_Switch3 = (tarot_x8_hinf_P.Ixx_ctrl - tarot_x8_hinf_P.Iyy_ctrl) /
      tarot_x8_hinf_P.Izz_ctrl;
  } else {
    rtb_Switch3 = tarot_x8_hinf_DW.Delay7_DSTATE;
  }

  // Switch: '<S18>/Switch7' incorporates:
  //   Constant: '<S18>/Constant7'
  //   Delay: '<S18>/Delay9'

  if (rtb_Subtract2 > tarot_x8_hinf_P.Switch7_Threshold) {
    rtb_Subtract2 = tarot_x8_hinf_P.Constant7_Value;
  } else {
    rtb_Subtract2 = tarot_x8_hinf_DW.Delay9_DSTATE;
  }

  // Outport: '<Root>/tau_z' incorporates:
  //   MATLAB Function: '<S18>/MATLAB Function2'
  //   Switch: '<S18>/Switch6'
  //   Switch: '<S18>/Switch7'
  //   Switch: '<S18>/Switch8'

  *arg_tau_z = ((static_cast<real32_T>(-rtb_Switch3) * rtb_DigitalFilter *
                 *arg_p_filt + rtb_DiscreteStateSpace[2]) - static_cast<real32_T>
                (rtb_Subtract2)) * static_cast<real32_T>(1.0 / tmp);

  // S-Function (sdspbiquad): '<S5>/Digital Filter' incorporates:
  //   Delay: '<S1>/Delay9'

  Ix = (0.00146031636F * tarot_x8_hinf_DW.Delay9_DSTATE_a - -1.88903308F *
        tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_a[0]) - 0.894874334F *
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_a[1];
  rtb_DigitalFilter_n = (2.0F * tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_a[0]
    + Ix) + tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_a[1];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_a[1] =
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_a[0];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_a[0] = Ix;

  // Step: '<S1>/Step'
  if (rtb_Subtract2_tmp < tarot_x8_hinf_P.Step_Time) {
    tmp = tarot_x8_hinf_P.Step_Y0;
  } else {
    tmp = tarot_x8_hinf_P.Step_YFinal;
  }

  // MATLAB Function: '<S1>/MATLAB Function' incorporates:
  //   Constant: '<S1>/Constant'
  //   Constant: '<S1>/Constant1'
  //   Delay: '<S1>/Delay2'
  //   Step: '<S1>/Step'

  tarot_x8_hinf_MATLABFunction(tarot_x8_hinf_DW.Delay2_DSTATE_g,
    tarot_x8_hinf_P.Ts, tarot_x8_hinf_P.Constant1_Value, tmp, arg_pdot,
    &tarot_x8_hinf_DW.sf_MATLABFunction);

  // MATLAB Function: '<S1>/MATLAB Function16' incorporates:
  //   Constant: '<S1>/Constant12'
  //   Constant: '<S1>/Constant2'
  //   Delay: '<S1>/Delay'
  //   Delay: '<S1>/Delay1'
  //   Product: '<S1>/Product7'

  if (!tarot_x8_hinf_DW.prev_estimate_phi_not_empty) {
    tarot_x8_hinf_DW.prev_estimate_phi[0] = 0.0F;
    tarot_x8_hinf_DW.prev_estimate_phi[1] = static_cast<real32_T>(1.0 /
      tarot_x8_hinf_P.Ixx_m);
    tarot_x8_hinf_DW.prev_estimate_phi[2] = 0.0F;
    tarot_x8_hinf_DW.prev_estimate_phi_not_empty = true;
    for (i = 0; i < 9; i++) {
      tarot_x8_hinf_DW.prev_P_phi[i] = c[i];
    }
  }

  if (std::abs(tarot_x8_hinf_DW.prev_error_phi) > static_cast<real32_T>
      (tarot_x8_hinf_P.epsilon_roll)) {
    for (i = 0; i < 9; i++) {
      tarot_x8_hinf_DW.prev_P_phi[i] = c[i];
    }
  }

  rtb_DiscreteStateSpace[0] = tarot_x8_hinf_DW.Delay_DSTATE *
    tarot_x8_hinf_DW.Delay1_DSTATE_m;
  rtb_DiscreteStateSpace[1] = rtb_DigitalFilter_n;
  rtb_DiscreteStateSpace[2] = 1.0F;
  Ix = 0.0F;
  for (i = 0; i < 3; i++) {
    Ix += ((tarot_x8_hinf_DW.prev_P_phi[3 * i + 1] * rtb_DigitalFilter_n +
            tarot_x8_hinf_DW.prev_P_phi[3 * i] * rtb_DiscreteStateSpace[0]) +
           tarot_x8_hinf_DW.prev_P_phi[3 * i + 2]) * rtb_DiscreteStateSpace[i];
  }

  Iz = 0.0F;
  for (i = 0; i < 3; i++) {
    K_phi[i] = ((tarot_x8_hinf_DW.prev_P_phi[i + 3] * rtb_DigitalFilter_n +
                 tarot_x8_hinf_DW.prev_P_phi[i] * rtb_DiscreteStateSpace[0]) +
                tarot_x8_hinf_DW.prev_P_phi[i + 6]) / (Ix + 0.9999F);
    Iz += rtb_DiscreteStateSpace[i] * tarot_x8_hinf_DW.prev_estimate_phi[i];
  }

  Ix = *arg_pdot - Iz;
  tarot_x8_hinf_DW.prev_estimate_phi[0] += K_phi[0] * Ix;
  tarot_x8_hinf_DW.prev_estimate_phi[1] += K_phi[1] * Ix;
  tarot_x8_hinf_DW.prev_estimate_phi[2] += K_phi[2] * Ix;
  for (i = 0; i < 9; i++) {
    b_I[i] = 0;
  }

  b_I[0] = 1;
  b_I[4] = 1;
  b_I[8] = 1;
  Iy = K_phi[0];
  Iz = K_phi[1];
  K_phi_0 = K_phi[2];
  for (i = 0; i < 3; i++) {
    Ix = rtb_DiscreteStateSpace[i];
    b_I_0[3 * i] = static_cast<real32_T>(b_I[3 * i]) - Iy * Ix;
    j = 3 * i + 1;
    b_I_0[j] = static_cast<real32_T>(b_I[j]) - Iz * Ix;
    j = 3 * i + 2;
    b_I_0[j] = static_cast<real32_T>(b_I[j]) - K_phi_0 * Ix;
  }

  for (i = 0; i < 9; i++) {
    P_psi[i] = 1.0001F * b_I_0[i];
  }

  for (i = 0; i < 3; i++) {
    Ix = tarot_x8_hinf_DW.prev_P_phi[3 * i + 1];
    Iy = tarot_x8_hinf_DW.prev_P_phi[3 * i];
    Iz = tarot_x8_hinf_DW.prev_P_phi[3 * i + 2];
    for (j = 0; j < 3; j++) {
      P_phi[j + 3 * i] = (P_psi[j + 3] * Ix + Iy * P_psi[j]) + P_psi[j + 6] * Iz;
    }
  }

  if (P_phi[0] > 20.0F) {
    P_phi[0] = 20.0F;
  }

  if (P_phi[4] > 20.0F) {
    P_phi[4] = 20.0F;
  }

  if (P_phi[8] > 20.0F) {
    P_phi[8] = 20.0F;
  }

  for (i = 0; i < 9; i++) {
    tarot_x8_hinf_DW.prev_P_phi[i] = P_phi[i];
  }

  tarot_x8_hinf_DW.prev_error_phi = std::abs(*arg_pdot -
    ((rtb_DiscreteStateSpace[0] * tarot_x8_hinf_DW.prev_estimate_phi[0] +
      rtb_DigitalFilter_n * tarot_x8_hinf_DW.prev_estimate_phi[1]) +
     tarot_x8_hinf_DW.prev_estimate_phi[2]));

  // MATLAB Function: '<S1>/MATLAB Function7' incorporates:
  //   Constant: '<S1>/Constant3'
  //   MATLAB Function: '<S1>/MATLAB Function16'

  tarot_x8_hinf_MATLABFunction11(tarot_x8_hinf_P.Ixx_m,
    tarot_x8_hinf_DW.prev_estimate_phi[1], K_phi[1], arg_inverse_Ix_hat,
    &tarot_x8_hinf_DW.sf_MATLABFunction7);

  // Outport: '<Root>/error_phi' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function16'

  *arg_error_phi = tarot_x8_hinf_DW.prev_error_phi;

  // Outport: '<Root>/dphi_hat' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function16'

  *arg_dphi_hat = tarot_x8_hinf_DW.prev_estimate_phi[2];

  // Outport: '<Root>/P_Ix' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function16'

  *arg_P_Ix = P_phi[4];

  // Outport: '<Root>/K_Ix' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function16'

  *arg_K_Ix = K_phi[1];

  // Gain: '<S18>/Gain1' incorporates:
  //   Delay: '<S18>/Delay4'
  //   MATLAB Function: '<S1>/MATLAB Function16'

  tarot_x8_hinf_DW.Delay4_DSTATE = tarot_x8_hinf_P.Gain1_Gain *
    tarot_x8_hinf_DW.prev_estimate_phi[2];

  // Delay: '<S1>/Delay10' incorporates:
  //   Delay: '<S1>/Delay9'

  tarot_x8_hinf_DW.Delay9_DSTATE_a = tarot_x8_hinf_DW.Delay10_DSTATE;

  // S-Function (sdspbiquad): '<S6>/Digital Filter' incorporates:
  //   Delay: '<S1>/Delay9'

  Ix = (0.00146031636F * tarot_x8_hinf_DW.Delay9_DSTATE_a - -1.88903308F *
        tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_b[0]) - 0.894874334F *
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_b[1];

  // S-Function (sdspbiquad): '<S6>/Digital Filter'
  *arg_filt_tau_y = (2.0F * tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_b[0] + Ix)
    + tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_b[1];

  // S-Function (sdspbiquad): '<S6>/Digital Filter'
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_b[1] =
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_b[0];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_b[0] = Ix;

  // Step: '<S1>/Step1'
  if (rtb_Subtract2_tmp < tarot_x8_hinf_P.Step1_Time) {
    tmp = tarot_x8_hinf_P.Step1_Y0_e;
  } else {
    tmp = tarot_x8_hinf_P.Step1_YFinal_a;
  }

  // MATLAB Function: '<S1>/MATLAB Function1' incorporates:
  //   Constant: '<S1>/Constant4'
  //   Constant: '<S1>/Constant5'
  //   Delay: '<S1>/Delay5'
  //   Step: '<S1>/Step1'

  tarot_x8_hinf_MATLABFunction(tarot_x8_hinf_DW.Delay5_DSTATE_h,
    tarot_x8_hinf_P.Ts, tarot_x8_hinf_P.Constant5_Value_m, tmp, arg_qdot,
    &tarot_x8_hinf_DW.sf_MATLABFunction1);

  // MATLAB Function: '<S1>/MATLAB Function23' incorporates:
  //   Constant: '<S1>/Constant13'
  //   Constant: '<S1>/Constant8'
  //   Delay: '<S1>/Delay3'
  //   Delay: '<S1>/Delay4'
  //   MATLAB Function: '<S1>/MATLAB Function16'
  //   Product: '<S1>/Product8'

  if (!tarot_x8_hinf_DW.prev_estimate_theta_not_empty) {
    tarot_x8_hinf_DW.prev_estimate_theta[0] = 0.0F;
    tarot_x8_hinf_DW.prev_estimate_theta[1] = static_cast<real32_T>(1.0 /
      tarot_x8_hinf_P.Iyy_m);
    tarot_x8_hinf_DW.prev_estimate_theta[2] = 0.0F;
    tarot_x8_hinf_DW.prev_estimate_theta_not_empty = true;
    for (i = 0; i < 9; i++) {
      tarot_x8_hinf_DW.prev_P_theta[i] = c_0[i];
    }
  }

  if (std::abs(tarot_x8_hinf_DW.prev_error_theta) > static_cast<real32_T>
      (tarot_x8_hinf_P.epsilon_pitch)) {
    for (i = 0; i < 9; i++) {
      tarot_x8_hinf_DW.prev_P_theta[i] = c_0[i];
    }
  }

  K_phi[0] = tarot_x8_hinf_DW.Delay3_DSTATE_d * tarot_x8_hinf_DW.Delay4_DSTATE_f;
  K_phi[1] = *arg_filt_tau_y;
  K_phi[2] = 1.0F;
  Iy = 0.0F;
  for (i = 0; i < 3; i++) {
    Iy += ((tarot_x8_hinf_DW.prev_P_theta[3 * i + 1] * *arg_filt_tau_y +
            tarot_x8_hinf_DW.prev_P_theta[3 * i] * K_phi[0]) +
           tarot_x8_hinf_DW.prev_P_theta[3 * i + 2]) * K_phi[i];
  }

  Iz = 0.0F;
  for (i = 0; i < 3; i++) {
    rtb_DiscreteStateSpace[i] = ((tarot_x8_hinf_DW.prev_P_theta[i + 3] *
      *arg_filt_tau_y + tarot_x8_hinf_DW.prev_P_theta[i] * K_phi[0]) +
      tarot_x8_hinf_DW.prev_P_theta[i + 6]) / (Iy + 0.9999F);
    Iz += K_phi[i] * tarot_x8_hinf_DW.prev_estimate_theta[i];
  }

  Ix = *arg_qdot - Iz;
  tarot_x8_hinf_DW.prev_estimate_theta[0] += rtb_DiscreteStateSpace[0] * Ix;
  tarot_x8_hinf_DW.prev_estimate_theta[1] += rtb_DiscreteStateSpace[1] * Ix;
  tarot_x8_hinf_DW.prev_estimate_theta[2] += rtb_DiscreteStateSpace[2] * Ix;
  for (i = 0; i < 9; i++) {
    b_I[i] = 0;
  }

  b_I[0] = 1;
  b_I[4] = 1;
  b_I[8] = 1;
  Ix = rtb_DiscreteStateSpace[0];
  Iz = rtb_DiscreteStateSpace[1];
  rtb_DigitalFilter_n = rtb_DiscreteStateSpace[2];
  for (i = 0; i < 3; i++) {
    Iy = K_phi[i];
    b_I_0[3 * i] = static_cast<real32_T>(b_I[3 * i]) - Ix * Iy;
    j = 3 * i + 1;
    b_I_0[j] = static_cast<real32_T>(b_I[j]) - Iz * Iy;
    j = 3 * i + 2;
    b_I_0[j] = static_cast<real32_T>(b_I[j]) - rtb_DigitalFilter_n * Iy;
  }

  for (i = 0; i < 3; i++) {
    Ix = b_I_0[i + 3];
    Iy = b_I_0[i];
    Iz = b_I_0[i + 6];
    for (j = 0; j < 3; j++) {
      P_phi[i + 3 * j] = ((tarot_x8_hinf_DW.prev_P_theta[3 * j + 1] * Ix +
                           tarot_x8_hinf_DW.prev_P_theta[3 * j] * Iy) +
                          tarot_x8_hinf_DW.prev_P_theta[3 * j + 2] * Iz) /
        0.9999F;
    }
  }

  if (P_phi[0] > 10.0F) {
    P_phi[0] = 10.0F;
  }

  if (P_phi[4] > 10.0F) {
    P_phi[4] = 10.0F;
  }

  if (P_phi[8] > 10.0F) {
    P_phi[8] = 10.0F;
  }

  tarot_x8_hinf_DW.prev_error_theta = std::abs(*arg_qdot - ((K_phi[0] *
    tarot_x8_hinf_DW.prev_estimate_theta[0] + *arg_filt_tau_y *
    tarot_x8_hinf_DW.prev_estimate_theta[1]) +
    tarot_x8_hinf_DW.prev_estimate_theta[2]));
  for (i = 0; i < 9; i++) {
    tarot_x8_hinf_DW.prev_P_theta[i] = P_phi[i];
  }

  // Delay: '<S1>/Delay11' incorporates:
  //   Delay: '<S1>/Delay9'

  tarot_x8_hinf_DW.Delay9_DSTATE_a = tarot_x8_hinf_DW.Delay11_DSTATE;

  // S-Function (sdspbiquad): '<S7>/Digital Filter' incorporates:
  //   Delay: '<S1>/Delay9'

  Ix = (0.00146031636F * tarot_x8_hinf_DW.Delay9_DSTATE_a - -1.88903308F *
        tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_lf[0]) - 0.894874334F *
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_lf[1];
  rtb_DigitalFilter_n = (2.0F * tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_lf[0]
    + Ix) + tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_lf[1];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_lf[1] =
    tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_lf[0];
  tarot_x8_hinf_DW.DigitalFilter_FILT_STATES_lf[0] = Ix;

  // Step: '<S1>/Step2'
  if (rtb_Subtract2_tmp < tarot_x8_hinf_P.Step2_Time) {
    tmp = tarot_x8_hinf_P.Step2_Y0_o;
  } else {
    tmp = tarot_x8_hinf_P.Step2_YFinal_c;
  }

  // MATLAB Function: '<S1>/MATLAB Function2' incorporates:
  //   Constant: '<S1>/Constant6'
  //   Constant: '<S1>/Constant7'
  //   Delay: '<S1>/Delay8'
  //   Step: '<S1>/Step2'

  tarot_x8_hinf_MATLABFunction(tarot_x8_hinf_DW.Delay8_DSTATE_i,
    tarot_x8_hinf_P.Ts, tarot_x8_hinf_P.Constant7_Value_f, tmp, arg_rdot,
    &tarot_x8_hinf_DW.sf_MATLABFunction2);

  // MATLAB Function: '<S1>/MATLAB Function3' incorporates:
  //   Constant: '<S1>/Constant14'
  //   Constant: '<S1>/Constant9'
  //   Delay: '<S1>/Delay6'
  //   Delay: '<S1>/Delay7'
  //   MATLAB Function: '<S1>/MATLAB Function16'
  //   Product: '<S1>/Product9'

  if (!tarot_x8_hinf_DW.prev_estimate_psi_not_empty) {
    tarot_x8_hinf_DW.prev_estimate_psi[0] = 0.0F;
    tarot_x8_hinf_DW.prev_estimate_psi[1] = static_cast<real32_T>(1.0 /
      tarot_x8_hinf_P.Izz_m);
    tarot_x8_hinf_DW.prev_estimate_psi[2] = 0.0F;
    tarot_x8_hinf_DW.prev_estimate_psi_not_empty = true;
    for (i = 0; i < 9; i++) {
      tarot_x8_hinf_DW.prev_P_psi[i] = c_1[i];
    }
  }

  if (std::abs(tarot_x8_hinf_DW.prev_error_psi) > static_cast<real32_T>
      (tarot_x8_hinf_P.epsilon_yaw)) {
    for (i = 0; i < 9; i++) {
      tarot_x8_hinf_DW.prev_P_psi[i] = c_1[i];
    }
  }

  K_phi[0] = tarot_x8_hinf_DW.Delay6_DSTATE_h * tarot_x8_hinf_DW.Delay7_DSTATE_o;
  K_phi[1] = rtb_DigitalFilter_n;
  K_phi[2] = 1.0F;
  Iy = 0.0F;
  for (i = 0; i < 3; i++) {
    Iy += ((tarot_x8_hinf_DW.prev_P_psi[3 * i + 1] * rtb_DigitalFilter_n +
            tarot_x8_hinf_DW.prev_P_psi[3 * i] * K_phi[0]) +
           tarot_x8_hinf_DW.prev_P_psi[3 * i + 2]) * K_phi[i];
  }

  Iz = 0.0F;
  for (i = 0; i < 3; i++) {
    K_psi[i] = ((tarot_x8_hinf_DW.prev_P_psi[i + 3] * rtb_DigitalFilter_n +
                 tarot_x8_hinf_DW.prev_P_psi[i] * K_phi[0]) +
                tarot_x8_hinf_DW.prev_P_psi[i + 6]) / (Iy + 0.9999F);
    Iz += K_phi[i] * tarot_x8_hinf_DW.prev_estimate_psi[i];
  }

  Ix = *arg_rdot - Iz;
  tarot_x8_hinf_DW.prev_estimate_psi[0] += K_psi[0] * Ix;
  tarot_x8_hinf_DW.prev_estimate_psi[1] += K_psi[1] * Ix;
  tarot_x8_hinf_DW.prev_estimate_psi[2] += K_psi[2] * Ix;
  for (i = 0; i < 9; i++) {
    b_I[i] = 0;
  }

  b_I[0] = 1;
  b_I[4] = 1;
  b_I[8] = 1;
  Ix = K_psi[0];
  Iz = K_psi[1];
  K_phi_0 = K_psi[2];
  for (i = 0; i < 3; i++) {
    Iy = K_phi[i];
    b_I_0[3 * i] = static_cast<real32_T>(b_I[3 * i]) - Ix * Iy;
    j = 3 * i + 1;
    b_I_0[j] = static_cast<real32_T>(b_I[j]) - Iz * Iy;
    j = 3 * i + 2;
    b_I_0[j] = static_cast<real32_T>(b_I[j]) - K_phi_0 * Iy;
  }

  for (i = 0; i < 3; i++) {
    Ix = b_I_0[i + 3];
    Iy = b_I_0[i];
    Iz = b_I_0[i + 6];
    for (j = 0; j < 3; j++) {
      P_psi[i + 3 * j] = ((tarot_x8_hinf_DW.prev_P_psi[3 * j + 1] * Ix +
                           tarot_x8_hinf_DW.prev_P_psi[3 * j] * Iy) +
                          tarot_x8_hinf_DW.prev_P_psi[3 * j + 2] * Iz) / 0.9999F;
    }
  }

  if (P_psi[0] > 90.0F) {
    P_psi[0] = 90.0F;
  }

  if (P_psi[4] > 90.0F) {
    P_psi[4] = 90.0F;
  }

  if (P_psi[8] > 90.0F) {
    P_psi[8] = 90.0F;
  }

  tarot_x8_hinf_DW.prev_error_psi = std::abs(*arg_rdot - ((K_phi[0] *
    tarot_x8_hinf_DW.prev_estimate_psi[0] + rtb_DigitalFilter_n *
    tarot_x8_hinf_DW.prev_estimate_psi[1]) + tarot_x8_hinf_DW.prev_estimate_psi
    [2]));
  for (i = 0; i < 9; i++) {
    tarot_x8_hinf_DW.prev_P_psi[i] = P_psi[i];
  }

  // MATLAB Function: '<S1>/MATLAB Function9' incorporates:
  //   Delay: '<S18>/Delay2'
  //   Delay: '<S18>/Delay5'
  //   Delay: '<S18>/Delay7'
  //   MATLAB Function: '<S1>/MATLAB Function16'
  //   MATLAB Function: '<S1>/MATLAB Function23'
  //   MATLAB Function: '<S1>/MATLAB Function3'

  Ix = 1.0F / tarot_x8_hinf_DW.prev_estimate_phi[1];
  Iy = 1.0F / tarot_x8_hinf_DW.prev_estimate_theta[1];
  Iz = 1.0F / tarot_x8_hinf_DW.prev_estimate_psi[1];
  tarot_x8_hinf_DW.Delay2_DSTATE = (Iy - Iz) / Ix;
  tarot_x8_hinf_DW.Delay5_DSTATE = (Iz - Ix) / Iy;
  tarot_x8_hinf_DW.Delay7_DSTATE = (Ix - Iy) / Iz;

  // MATLAB Function: '<S1>/MATLAB Function14' incorporates:
  //   Constant: '<S1>/Constant11'
  //   MATLAB Function: '<S1>/MATLAB Function3'

  tarot_x8_hinf_MATLABFunction11(tarot_x8_hinf_P.Izz_m,
    tarot_x8_hinf_DW.prev_estimate_psi[1], K_psi[1], arg_inverse_Iz_hat,
    &tarot_x8_hinf_DW.sf_MATLABFunction14);

  // Outport: '<Root>/e_psi' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function3'

  *arg_e_psi = tarot_x8_hinf_DW.prev_error_psi;

  // Outport: '<Root>/P_Iz' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function3'

  *arg_P_Iz = P_psi[4];

  // Outport: '<Root>/K_Iz' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function3'

  *arg_K_Iz = K_psi[1];

  // Outport: '<Root>/dpsi_hat' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function3'

  *arg_dpsi_hat = tarot_x8_hinf_DW.prev_estimate_psi[2];

  // Gain: '<S18>/Gain2' incorporates:
  //   Delay: '<S18>/Delay9'
  //   MATLAB Function: '<S1>/MATLAB Function3'

  tarot_x8_hinf_DW.Delay9_DSTATE = tarot_x8_hinf_P.Gain2_Gain *
    tarot_x8_hinf_DW.prev_estimate_psi[2];

  // MATLAB Function: '<S1>/MATLAB Function11' incorporates:
  //   Constant: '<S1>/Constant10'
  //   MATLAB Function: '<S1>/MATLAB Function23'

  tarot_x8_hinf_MATLABFunction11(tarot_x8_hinf_P.Iyy_m,
    tarot_x8_hinf_DW.prev_estimate_theta[1], rtb_DiscreteStateSpace[1],
    arg_inverse_Iy_hat, &tarot_x8_hinf_DW.sf_MATLABFunction11);

  // Outport: '<Root>/P_Iy' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function23'

  *arg_P_Iy = P_phi[4];

  // Outport: '<Root>/e_theta' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function23'

  *arg_e_theta = tarot_x8_hinf_DW.prev_error_theta;

  // Outport: '<Root>/K_Iy' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function23'

  *arg_K_Iy = rtb_DiscreteStateSpace[1];

  // Outport: '<Root>/dtheta_hat' incorporates:
  //   MATLAB Function: '<S1>/MATLAB Function23'

  *arg_dtheta_hat = tarot_x8_hinf_DW.prev_estimate_theta[2];

  // Gain: '<S18>/Gain' incorporates:
  //   Delay: '<S18>/Delay6'
  //   MATLAB Function: '<S1>/MATLAB Function23'

  tarot_x8_hinf_DW.Delay6_DSTATE = tarot_x8_hinf_P.Gain_Gain *
    tarot_x8_hinf_DW.prev_estimate_theta[2];

  // Update for DiscreteStateSpace: '<S1>/Discrete State-Space'
  for (i = 0; i < 11; i++) {
    Ix = 0.0F;
    for (j = 0; j < 11; j++) {
      Ix += tarot_x8_hinf_P.A_KR[11 * j + i] *
        tarot_x8_hinf_DW.DiscreteStateSpace_DSTATE[j];
    }

    xnew[i] = ((tarot_x8_hinf_P.B_KR[i] * TmpSignalConversionAtDiscreteSt + Ix)
               + tarot_x8_hinf_P.B_KR[i + 11] * TmpSignalConversionAtDiscrete_0)
      + tarot_x8_hinf_P.B_KR[i + 22] * TmpSignalConversionAtDiscrete_1;
  }

  for (i = 0; i < 11; i++) {
    tarot_x8_hinf_DW.DiscreteStateSpace_DSTATE[i] = xnew[i];
  }

  // End of Update for DiscreteStateSpace: '<S1>/Discrete State-Space'

  // Update for Delay: '<S18>/Delay1'
  tarot_x8_hinf_DW.Delay1_DSTATE = *arg_inverse_Ix_hat;

  // Update for Delay: '<S18>/Delay3'
  tarot_x8_hinf_DW.Delay3_DSTATE = *arg_inverse_Iy_hat;

  // Update for Delay: '<S18>/Delay8'
  tarot_x8_hinf_DW.Delay8_DSTATE = *arg_inverse_Iz_hat;

  // Update for Delay: '<S1>/Delay9' incorporates:
  //   Inport: '<Root>/real_tau_x'

  tarot_x8_hinf_DW.Delay9_DSTATE_a = *arg_real_tau_x;

  // Update for Delay: '<S1>/Delay'
  tarot_x8_hinf_DW.Delay_DSTATE = rtb_DigitalFilter;

  // Update for Delay: '<S1>/Delay1'
  tarot_x8_hinf_DW.Delay1_DSTATE_m = rtb_DigitalFilter_d;

  // Update for Delay: '<S1>/Delay2'
  tarot_x8_hinf_DW.Delay2_DSTATE_g = *arg_p_filt;

  // Update for Delay: '<S1>/Delay3'
  tarot_x8_hinf_DW.Delay3_DSTATE_d = rtb_DigitalFilter_d;

  // Update for Delay: '<S1>/Delay4'
  tarot_x8_hinf_DW.Delay4_DSTATE_f = *arg_p_filt;

  // Update for Delay: '<S1>/Delay10' incorporates:
  //   Inport: '<Root>/real_tau_y'

  tarot_x8_hinf_DW.Delay10_DSTATE = *arg_real_tau_y;

  // Update for Delay: '<S1>/Delay5'
  tarot_x8_hinf_DW.Delay5_DSTATE_h = rtb_DigitalFilter;

  // Update for Delay: '<S1>/Delay6'
  tarot_x8_hinf_DW.Delay6_DSTATE_h = *arg_p_filt;

  // Update for Delay: '<S1>/Delay7'
  tarot_x8_hinf_DW.Delay7_DSTATE_o = rtb_DigitalFilter;

  // Update for Delay: '<S1>/Delay11' incorporates:
  //   Inport: '<Root>/real_tau_z'

  tarot_x8_hinf_DW.Delay11_DSTATE = *arg_real_tau_z;

  // Update for Delay: '<S1>/Delay8'
  tarot_x8_hinf_DW.Delay8_DSTATE_i = rtb_DigitalFilter_d;

  // Update absolute time for base rate
  // The "clockTick0" counts the number of times the code of this task has
  //  been executed. The resolution of this integer timer is 0.0025, which is the step size
  //  of the task. Size of "clockTick0" ensures timer will not overflow during the
  //  application lifespan selected.

  (&tarot_x8_hinf_M)->Timing.clockTick0++;
}

// Model initialize function
void tarot_x8_hinf::initialize()
{
  {
    int32_T i;

    // InitializeConditions for DiscreteStateSpace: '<S1>/Discrete State-Space'
    for (i = 0; i < 11; i++) {
      tarot_x8_hinf_DW.DiscreteStateSpace_DSTATE[i] =
        tarot_x8_hinf_P.DiscreteStateSpace_InitialCondi;
    }

    // End of InitializeConditions for DiscreteStateSpace: '<S1>/Discrete State-Space' 

    // InitializeConditions for Delay: '<S18>/Delay1'
    tarot_x8_hinf_DW.Delay1_DSTATE = tarot_x8_hinf_P.Delay1_InitialCondition;

    // InitializeConditions for Delay: '<S18>/Delay2'
    tarot_x8_hinf_DW.Delay2_DSTATE = tarot_x8_hinf_P.Delay2_InitialCondition;

    // InitializeConditions for Delay: '<S18>/Delay4'
    tarot_x8_hinf_DW.Delay4_DSTATE = tarot_x8_hinf_P.Delay4_InitialCondition;

    // InitializeConditions for Delay: '<S18>/Delay3'
    tarot_x8_hinf_DW.Delay3_DSTATE = tarot_x8_hinf_P.Delay3_InitialCondition;

    // InitializeConditions for Delay: '<S18>/Delay5'
    tarot_x8_hinf_DW.Delay5_DSTATE = tarot_x8_hinf_P.Delay5_InitialCondition;

    // InitializeConditions for Delay: '<S18>/Delay6'
    tarot_x8_hinf_DW.Delay6_DSTATE = tarot_x8_hinf_P.Delay6_InitialCondition;

    // InitializeConditions for Delay: '<S18>/Delay7'
    tarot_x8_hinf_DW.Delay7_DSTATE = tarot_x8_hinf_P.Delay7_InitialCondition;

    // InitializeConditions for Delay: '<S18>/Delay9'
    tarot_x8_hinf_DW.Delay9_DSTATE = tarot_x8_hinf_P.Delay9_InitialCondition;

    // InitializeConditions for Delay: '<S18>/Delay8'
    tarot_x8_hinf_DW.Delay8_DSTATE = tarot_x8_hinf_P.Delay8_InitialCondition;

    // InitializeConditions for Delay: '<S1>/Delay9'
    tarot_x8_hinf_DW.Delay9_DSTATE_a = tarot_x8_hinf_P.Delay9_InitialCondition_o;

    // InitializeConditions for Delay: '<S1>/Delay'
    tarot_x8_hinf_DW.Delay_DSTATE = tarot_x8_hinf_P.Delay_InitialCondition;

    // InitializeConditions for Delay: '<S1>/Delay1'
    tarot_x8_hinf_DW.Delay1_DSTATE_m = tarot_x8_hinf_P.Delay1_InitialCondition_f;

    // InitializeConditions for Delay: '<S1>/Delay2'
    tarot_x8_hinf_DW.Delay2_DSTATE_g = tarot_x8_hinf_P.Delay2_InitialCondition_l;

    // InitializeConditions for Delay: '<S1>/Delay3'
    tarot_x8_hinf_DW.Delay3_DSTATE_d = tarot_x8_hinf_P.Delay3_InitialCondition_a;

    // InitializeConditions for Delay: '<S1>/Delay4'
    tarot_x8_hinf_DW.Delay4_DSTATE_f = tarot_x8_hinf_P.Delay4_InitialCondition_o;

    // InitializeConditions for Delay: '<S1>/Delay10'
    tarot_x8_hinf_DW.Delay10_DSTATE = tarot_x8_hinf_P.Delay10_InitialCondition;

    // InitializeConditions for Delay: '<S1>/Delay5'
    tarot_x8_hinf_DW.Delay5_DSTATE_h = tarot_x8_hinf_P.Delay5_InitialCondition_l;

    // InitializeConditions for Delay: '<S1>/Delay6'
    tarot_x8_hinf_DW.Delay6_DSTATE_h = tarot_x8_hinf_P.Delay6_InitialCondition_f;

    // InitializeConditions for Delay: '<S1>/Delay7'
    tarot_x8_hinf_DW.Delay7_DSTATE_o = tarot_x8_hinf_P.Delay7_InitialCondition_c;

    // InitializeConditions for Delay: '<S1>/Delay11'
    tarot_x8_hinf_DW.Delay11_DSTATE = tarot_x8_hinf_P.Delay11_InitialCondition;

    // InitializeConditions for Delay: '<S1>/Delay8'
    tarot_x8_hinf_DW.Delay8_DSTATE_i = tarot_x8_hinf_P.Delay8_InitialCondition_f;
  }
}

// Model terminate function
void tarot_x8_hinf::terminate()
{
  // (no terminate code required)
}

const char_T* tarot_x8_hinf::RT_MODEL_tarot_x8_hinf_T::getErrorStatus() const
{
  return (errorStatus);
}

void tarot_x8_hinf::RT_MODEL_tarot_x8_hinf_T::setErrorStatus(const char_T* const
  volatile aErrorStatus)
{
  (errorStatus = aErrorStatus);
}

// Constructor
tarot_x8_hinf::tarot_x8_hinf() :
  tarot_x8_hinf_DW(),
  tarot_x8_hinf_M()
{
  // Currently there is no constructor body generated.
}

// Destructor
// Currently there is no destructor body generated.
tarot_x8_hinf::~tarot_x8_hinf() = default;

// Real-Time Model get method
tarot_x8_hinf::RT_MODEL_tarot_x8_hinf_T * tarot_x8_hinf::getRTM()
{
  return (&tarot_x8_hinf_M);
}

//
// File trailer for generated code.
//
// [EOF]
//
