//
// File: octocopter_model_Hinf_RLS_rotated_combined_data.cpp
//
// Code generated for Simulink model 'octocopter_model_Hinf_RLS_rotated_combined'.
//
// Model version                  : 16.151
// Simulink Coder version         : 24.2 (R2024b) 21-Jun-2024
// C/C++ source code generated on : Thu Nov 19 22:10:23 2026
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

  { 0.987142086F, 0.000953916518F, -0.0074488637F, -0.0172495451F,
    -0.00623661373F, 0.011506903F, -6.17982792E-12F, 5.57365612E-12F,
    0.0171390083F, -0.00239509F, -8.32817159E-13F, 0.0315729566F, 0.960877F,
    -0.00917982403F, 0.00515185809F, -0.00165266788F, 0.0145881251F,
    7.48671784E-12F, -6.56725785E-11F, -0.182097107F, -0.00205048127F,
    9.27402339E-12F, 0.0162206888F, -0.00840885658F, 0.989571273F,
    -0.000944596541F, -0.00178093882F, 0.00419214927F, 1.61813076E-12F,
    -4.44357745E-11F, -0.126421049F, -0.00141119596F, 6.48483394E-12F,
    0.0100593818F, -0.00530438544F, -0.00444906531F, 0.985429287F,
    -0.00318980333F, -0.00148734578F, -4.20929481E-12F, -6.45931832E-12F,
    -0.0142417746F, -0.00130481087F, 7.20582068E-13F, 0.00301931729F,
    0.0059555578F, 0.00755713275F, 0.00754761463F, 1.00392473F, -0.0179811884F,
    2.68733983E-13F, 3.27966885E-12F, 0.00798242074F, -0.000829548109F,
    -2.99216869E-13F, 0.00258309487F, -0.0193786882F, 0.0149104763F,
    0.0269451961F, 0.011731308F, 0.97507292F, -1.38543625E-12F, -3.85620667E-11F,
    -0.105893455F, 0.0049361228F, 5.30558757E-12F, 1.10991522E-12F,
    -1.01140353E-12F, 2.09109992E-13F, 6.71384064E-13F, -2.98006438E-13F,
    6.05073825E-13F, 0.957463145F, 0.0158329271F, -6.32716232E-12F,
    2.44992123E-13F, 0.0111492267F, 2.00003573E-11F, -2.22626813E-11F,
    -5.78978055E-12F, 1.09434198E-11F, 1.99055399E-12F, 1.81077224E-12F,
    -0.0812434927F, 0.972981751F, -2.04162964E-10F, -9.35702321E-14F,
    -0.00290842587F, 0.0589617118F, -0.0695044175F, -0.0190306064F,
    0.0327611379F, 0.00579538057F, 0.00393017661F, 2.7998855E-11F,
    -2.00056915E-10F, 0.413735807F, -3.56171754E-12F, 3.12111795E-11F,
    -1.1240164E-5F, 2.49356835E-5F, 0.00074190076F, 0.0015031317F,
    -0.00464215875F, -0.00148251047F, 3.29784377E-13F, 4.69466114E-14F,
    -3.59683876E-12F, 0.976973057F, 4.68922156E-13F, -3.68446376E-12F,
    4.44779153E-12F, 1.28371348E-12F, -2.03245211E-12F, -3.17391052E-13F,
    -1.14406734E-13F, 0.00388646615F, 0.00572556769F, 4.07684268E-11F,
    5.98433629E-13F, 1.00154769F },

  // Variable: B_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { -4.52239253E-11F, 5.43285798E-11F, 7.88038905E-12F, -2.88903051E-11F,
    2.54694356E-12F, -1.03091797E-11F, 0.292419523F, -0.73756206F,
    3.13416182E-10F, 2.52375412E-11F, 0.875022948F, -0.205962241F, -0.115039155F,
    0.0110965231F, 0.000397882424F, 0.61594224F, 0.197618619F, -1.79857789E-12F,
    4.76789918E-12F, 3.64168071E-12F, -0.157560661F, 4.52664208E-12F,
    -0.556795299F, 0.961427152F, 0.306963354F, -0.209416866F, -0.0605989248F,
    0.151430532F, 8.89174932E-12F, 1.40235512E-9F, 3.77024221F, 2.23446522E-11F,
    -1.92654503E-10F },

  // Variable: C_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { -6.44516607E-10F, -1.04091465F, -0.341940254F, 7.73287E-10F, -0.794467747F,
    0.121532023F, 1.27515457E-10F, -0.449079186F, 0.322003067F, -4.17869933E-10F,
    -0.485355824F, -0.46281147F, 3.59010287E-11F, 1.0569855F, -0.0478153229F,
    -1.45218476E-10F, 1.87880099F, -0.15374732F, -2.95183015F, -2.87384504E-12F,
    8.12305605E-12F, -8.44617462F, -2.33560415E-12F, 3.94929839E-10F,
    2.85104362E-9F, 7.0862179E-12F, 0.989085376F, 3.652946E-11F, 0.129644111F,
    5.43511026E-12F, 0.626116157F, -2.05239146E-12F, -6.83721135E-11F },

  // Variable: D_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { 6.17238188F, -7.50417144E-13F, -1.71106282E-12F, -1.19962241E-13F,
    1.3477397F, 6.23336235E-12F, -1.14924112E-10F, 6.34720262E-11F, 11.0323849F
  },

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
