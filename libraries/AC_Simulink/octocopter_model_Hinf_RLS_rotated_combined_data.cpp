//
// File: octocopter_model_Hinf_RLS_rotated_combined_data.cpp
//
// Code generated for Simulink model 'octocopter_model_Hinf_RLS_rotated_combined'.
//
// Model version                  : 16.151
// Simulink Coder version         : 24.2 (R2024b) 21-Jun-2024
// C/C++ source code generated on : Mon Nov  9 22:05:33 2026
//
// Target selection: ert.tlc
// Embedded hardware selection: ARM Compatible->ARM Cortex-M
// Code generation objectives: Unspecified
// Validation result: Not run
//
#include "octocopter_model_Hinf_RLS_rotated_combined.h"

// Block parameters (default storage)
octocopter_model_Hinf_RLS_rotated_combined::P_octocopter_model_Hinf_RLS_r_T
  octocopter_model_Hinf_RLS_rotated_combined::octocopter_model_Hinf_RLS_rot_P{
  // Variable: Ixx_ctrl
  //  Referenced by:
  //    '<S18>/Constant'
  //    '<S18>/Constant1'
  //    '<S18>/Constant4'
  //    '<S18>/Constant8'

  0.012518877142857142,

  // Variable: Ixx_m
  //  Referenced by:
  //    '<S1>/Constant2'
  //    '<S1>/Constant3'

  0.015,

  // Variable: Iyy_ctrl
  //  Referenced by:
  //    '<S18>/Constant1'
  //    '<S18>/Constant3'
  //    '<S18>/Constant4'
  //    '<S18>/Constant8'

  0.017426693142857143,

  // Variable: Iyy_m
  //  Referenced by:
  //    '<S1>/Constant10'
  //    '<S1>/Constant8'

  0.015,

  // Variable: Izz_ctrl
  //  Referenced by:
  //    '<S18>/Constant1'
  //    '<S18>/Constant4'
  //    '<S18>/Constant6'
  //    '<S18>/Constant8'

  0.023800416,

  // Variable: Izz_m
  //  Referenced by:
  //    '<S1>/Constant11'
  //    '<S1>/Constant9'

  0.031,

  // Variable: Ts
  //  Referenced by:
  //    '<S1>/Constant'
  //    '<S1>/Constant4'
  //    '<S1>/Constant6'

  0.0025,

  // Variable: epsilon_pitch
  //  Referenced by: '<S1>/Constant13'

  10.0,

  // Variable: epsilon_roll
  //  Referenced by: '<S1>/Constant12'

  10.0,

  // Variable: epsilon_yaw
  //  Referenced by: '<S1>/Constant14'

  20.0,

  // Variable: twait_RLS
  //  Referenced by:
  //    '<S18>/Step1'
  //    '<S18>/Step2'
  //    '<S18>/Step4'

  5.0E+8,

  // Variable: A_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { 0.993594289F, -0.00186489522F, -0.0188623182F, -0.0166223254F,
    -0.0222553369F, -0.0158603918F, 0.00298463856F, 0.000691121502F,
    -3.43914263E-12F, -0.00371256215F, 0.000211834224F, -0.000593315228F,
    0.966925681F, -0.00126159808F, -0.022407908F, -0.00769030023F, 0.0133758532F,
    0.00405182689F, 0.0104329539F, 0.1268415F, 6.27778281E-5F, 0.00319778291F,
    0.00924196F, 0.0135794971F, 0.981296539F, -0.00195807545F, -0.0120449234F,
    -0.0216135699F, -0.00430264F, -0.00324411155F, -0.129048243F, -0.0024744526F,
    -0.000994345872F, 0.00789869204F, -0.000576544087F, -0.0026999861F,
    0.989527285F, 0.00485850079F, -0.00804950483F, -0.00953127071F,
    0.00479586655F, -0.0176106729F, -0.00220936444F, 0.00146997115F,
    0.0113898758F, -0.0157353655F, -0.00296909083F, -0.00570633728F, 0.990615F,
    0.0112847928F, 0.0146276709F, -0.000634212513F, 0.0929967239F,
    -0.00310759246F, -0.000194391163F, 0.00724037318F, 0.00119376695F,
    -0.00860983506F, -0.00344787026F, -0.0132293701F, 0.979380429F,
    -0.00574218249F, 0.0019380186F, 0.000437617768F, -0.0019841285F,
    0.000594018085F, -0.00248619984F, 0.000830501085F, 0.00942322239F,
    0.0105325058F, 0.00654304354F, -0.0157696269F, 0.965089321F, 0.0115382588F,
    -0.1386161F, 0.000550663099F, 0.00353656779F, -0.00150964921F,
    -0.0227891915F, 0.00708626537F, -0.0104758367F, 0.00138534023F,
    -0.00423330534F, -0.0252035614F, 0.993501782F, -6.54925463E-12F,
    7.27146614E-14F, 0.0107003432F, -1.8301929E-12F, 0.0508775F, -0.0101938723F,
    0.0378939435F, 0.0042937859F, -0.050129883F, -0.055964347F, -6.01222284E-12F,
    0.413735807F, 1.57654261E-12F, -1.87192297E-12F, 0.0010583027F, 0.00235415F,
    0.00258449279F, -0.00127515802F, -0.00202057557F, 0.00233225198F,
    -0.00143814622F, -2.84678592E-14F, 1.66944551E-12F, 0.976973057F,
    1.22965E-13F, -0.000435487338F, -0.00657398F, 0.00204416947F,
    -0.00302195642F, 0.000399628043F, -0.00122117833F, -0.0072704521F,
    -0.00640979595F, -2.34603981E-12F, 1.19888637E-13F, 1.00365674F },

  // Variable: B_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { -0.200858682F, -0.113029718F, -0.110950924F, 0.101519853F, 0.145570084F,
    -0.0970806554F, 0.084322F, 0.0455077253F, -7.92199314E-13F, -0.0770105273F,
    0.0553835854F, -0.0459575169F, -0.0643581152F, -0.0114890616F, 0.0035080642F,
    0.0338182151F, -0.0283602215F, -0.0260420255F, -0.211057812F,
    2.62396571E-12F, -0.0166048054F, -0.256860524F, -1.12863529E-11F,
    0.343871236F, -0.133505791F, 0.123720229F, 0.119435243F, -0.245181084F,
    -0.35214439F, -2.19559631E-11F, -1.88512111F, 5.31519316E-12F,
    -6.2980246E-12F },

  // Variable: C_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { -3.55698419F, -0.912670791F, -2.18584213E-11F, -0.599037647F, -2.32895589F,
    0.232791319F, -2.6084404F, 0.121597372F, -0.240615338F, -0.27377212F,
    -1.07024062F, 1.01286578F, -0.620662391F, -0.00010158126F, -0.48271054F,
    -2.00364113F, -0.840651929F, -0.253930658F, 1.49229956F, -2.1110816F,
    -0.68302089F, 0.801210165F, -3.71588898F, -2.77005363E-11F, -7.64880173E-12F,
    3.6672422E-11F, -1.97817075F, 0.253463298F, 0.0546510853F, 5.8834426E-12F,
    0.243428424F, -1.1289835F, -7.85420427E-12F },

  // Variable: D_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { 1.3381F, 0.0447075218F, -5.37878119E-13F, 0.0447075218F, 1.14039314F,
    4.50329905E-13F, -2.55423569E-12F, 1.47439699E-11F, 11.0323849F },

  // Expression: 0
  //  Referenced by: '<S18>/Constant2'

  0.0,

  // Expression: 0
  //  Referenced by: '<S18>/Constant5'

  0.0,

  // Expression: 0
  //  Referenced by: '<S18>/Constant7'

  0.0,

  // Expression: 1
  //  Referenced by: '<S18>/Constant10'

  1.0,

  // Expression: 0
  //  Referenced by: '<S18>/Step4'

  0.0,

  // Expression: 1
  //  Referenced by: '<S18>/Step4'

  1.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch'

  0.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch1'

  0.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch2'

  0.0,

  // Expression: 1
  //  Referenced by: '<S18>/Constant9'

  1.0,

  // Expression: 0
  //  Referenced by: '<S18>/Step1'

  0.0,

  // Expression: 1
  //  Referenced by: '<S18>/Step1'

  1.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch3'

  0.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch4'

  0.0,

  // Expression: 1
  //  Referenced by: '<S18>/Constant11'

  1.0,

  // Expression: 0
  //  Referenced by: '<S18>/Step2'

  0.0,

  // Expression: 1
  //  Referenced by: '<S18>/Step2'

  1.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch5'

  0.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch8'

  0.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch7'

  0.0,

  // Expression: 0
  //  Referenced by: '<S18>/Switch6'

  0.0,

  // Expression: 40
  //  Referenced by: '<S1>/Constant1'

  40.0,

  // Expression: 0
  //  Referenced by: '<S1>/Step'

  0.0,

  // Expression: 1
  //  Referenced by: '<S1>/Step'

  1.0,

  // Expression: 0
  //  Referenced by: '<S1>/Step'

  0.0,

  // Expression: 40
  //  Referenced by: '<S1>/Constant5'

  40.0,

  // Expression: 0
  //  Referenced by: '<S1>/Step1'

  0.0,

  // Expression: 1
  //  Referenced by: '<S1>/Step1'

  1.0,

  // Expression: 0
  //  Referenced by: '<S1>/Step1'

  0.0,

  // Expression: 40
  //  Referenced by: '<S1>/Constant7'

  40.0,

  // Expression: 0
  //  Referenced by: '<S1>/Step2'

  0.0,

  // Expression: 1
  //  Referenced by: '<S1>/Step2'

  1.0,

  // Expression: 0
  //  Referenced by: '<S1>/Step2'

  0.0,

  // Computed Parameter: DiscreteStateSpace_InitialCondi
  //  Referenced by: '<S1>/Discrete State-Space'

  0.0F,

  // Computed Parameter: Delay1_InitialCondition
  //  Referenced by: '<S18>/Delay1'

  1.07526886F,

  // Computed Parameter: Delay2_InitialCondition
  //  Referenced by: '<S18>/Delay2'

  0.0F,

  // Computed Parameter: Delay4_InitialCondition
  //  Referenced by: '<S18>/Delay4'

  0.0F,

  // Computed Parameter: Delay3_InitialCondition
  //  Referenced by: '<S18>/Delay3'

  1.0869565F,

  // Computed Parameter: Delay5_InitialCondition
  //  Referenced by: '<S18>/Delay5'

  0.0F,

  // Computed Parameter: Delay6_InitialCondition
  //  Referenced by: '<S18>/Delay6'

  0.0F,

  // Computed Parameter: Delay7_InitialCondition
  //  Referenced by: '<S18>/Delay7'

  0.0F,

  // Computed Parameter: Delay9_InitialCondition
  //  Referenced by: '<S18>/Delay9'

  0.0F,

  // Computed Parameter: Delay8_InitialCondition
  //  Referenced by: '<S18>/Delay8'

  0.854700863F,

  // Computed Parameter: Delay9_InitialCondition_o
  //  Referenced by: '<S1>/Delay9'

  0.0F,

  // Computed Parameter: Delay_InitialCondition
  //  Referenced by: '<S1>/Delay'

  0.0F,

  // Computed Parameter: Delay1_InitialCondition_f
  //  Referenced by: '<S1>/Delay1'

  0.0F,

  // Computed Parameter: Delay2_InitialCondition_l
  //  Referenced by: '<S1>/Delay2'

  0.0F,

  // Computed Parameter: Gain1_Gain
  //  Referenced by: '<S18>/Gain1'

  1.0F,

  // Computed Parameter: Delay3_InitialCondition_a
  //  Referenced by: '<S1>/Delay3'

  0.0F,

  // Computed Parameter: Delay4_InitialCondition_o
  //  Referenced by: '<S1>/Delay4'

  0.0F,

  // Computed Parameter: Delay10_InitialCondition
  //  Referenced by: '<S1>/Delay10'

  0.0F,

  // Computed Parameter: Delay5_InitialCondition_l
  //  Referenced by: '<S1>/Delay5'

  0.0F,

  // Computed Parameter: Delay6_InitialCondition_f
  //  Referenced by: '<S1>/Delay6'

  0.0F,

  // Computed Parameter: Delay7_InitialCondition_c
  //  Referenced by: '<S1>/Delay7'

  0.0F,

  // Computed Parameter: Delay11_InitialCondition
  //  Referenced by: '<S1>/Delay11'

  0.0F,

  // Computed Parameter: Delay8_InitialCondition_f
  //  Referenced by: '<S1>/Delay8'

  0.0F,

  // Computed Parameter: Gain2_Gain
  //  Referenced by: '<S18>/Gain2'

  1.0F,

  // Computed Parameter: Gain_Gain
  //  Referenced by: '<S18>/Gain'

  1.0F
};

//
// File trailer for generated code.
//
// [EOF]
//
