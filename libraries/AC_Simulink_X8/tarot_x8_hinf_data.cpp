//
// File: tarot_x8_hinf_data.cpp
//
// Code generated for Simulink model 'tarot_x8_hinf'.
//
// Model version                  : 16.151
// Simulink Coder version         : 24.2 (R2024b) 21-Jun-2024
// C/C++ source code generated on : Tue Nov 24 00:18:35 2026
//
// Target selection: ert.tlc
// Embedded hardware selection: ARM Compatible->ARM Cortex-M
// Code generation objectives: Unspecified
// Validation result: Not run
//
#include "tarot_x8_hinf.h"

// Block parameters (default storage)
tarot_x8_hinf::P_tarot_x8_hinf_T tarot_x8_hinf::tarot_x8_hinf_P{
  // Variable: Ixx_ctrl
  //  Referenced by:
  //    '<S18>/Constant'
  //    '<S18>/Constant1'
  //    '<S18>/Constant4'
  //    '<S18>/Constant8'

  1.00191661,

  // Variable: Ixx_m
  //  Referenced by:
  //    '<S1>/Constant2'
  //    '<S1>/Constant3'

  1.6,

  // Variable: Iyy_ctrl
  //  Referenced by:
  //    '<S18>/Constant1'
  //    '<S18>/Constant3'
  //    '<S18>/Constant4'
  //    '<S18>/Constant8'

  0.99500169,

  // Variable: Iyy_m
  //  Referenced by:
  //    '<S1>/Constant10'
  //    '<S1>/Constant8'

  1.6,

  // Variable: Izz_ctrl
  //  Referenced by:
  //    '<S18>/Constant1'
  //    '<S18>/Constant4'
  //    '<S18>/Constant6'
  //    '<S18>/Constant8'

  1.64067760,

  // Variable: Izz_m
  //  Referenced by:
  //    '<S1>/Constant11'
  //    '<S1>/Constant9'

  2.62,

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

  { 0.944649875F, -0.0443379655F, -0.0238147061F, 0.0445971116F, 0.0131487837F,
    -0.000676911382F, 0.0118599962F, -0.00197936874F, -0.0441112928F,
    -0.00139383134F, -0.0031626753F, 0.0173850227F, 0.98490566F, 0.0116562787F,
    -0.0111149754F, -0.0110036572F, 0.00272541586F, -0.00341423578F,
    0.00277647306F, -0.0233227611F, 0.00195513596F, 0.000400930614F,
    0.00181847578F, 0.0112853264F, 0.970453739F, 0.029829165F, -0.00425732601F,
    0.00466835639F, 0.0025004F, 0.000376300188F, 0.188107833F, 0.0002649831F,
    -0.000886689639F, -0.0105003426F, 0.010059908F, -0.000970646914F,
    0.98833555F, 0.0105069494F, 0.00433101133F, 3.91398171E-5F, -0.00213440391F,
    0.046694953F, -0.00150300399F, 0.000644304382F, 0.00170109759F,
    0.00803448725F, 0.00187716098F, -0.0052999435F, 1.00032556F,
    -0.000173681066F, -0.00660308916F, 0.00162268942F, 0.00182222412F,
    0.00114266505F, 0.00270894496F, -0.010327654F, -0.0254049618F, 0.0204776227F,
    -0.0162668396F, 0.00397162139F, 0.98008132F, 0.000115009672F, -2.3309889E-5F,
    -0.144420564F, -1.64144622E-5F, -1.11640256E-5F, -0.00655139936F,
    -0.0105343582F, -0.00584860379F, 0.0119576454F, 0.000732207496F,
    -4.00997342E-5F, 0.960275769F, 0.0152224805F, 1.0969655E-10F, 0.0107193626F,
    -0.00066089374F, 0.0101567339F, -0.0142469145F, -0.00193090981F,
    0.0109522659F, -0.00832650531F, 0.000119610704F, -0.0781111121F,
    0.972981751F, 4.99571495E-10F, -0.00290842587F, -2.19580942E-14F,
    -0.0254070628F, -0.0594728887F, 0.0620075203F, -0.0365424454F,
    0.00804853439F, -0.0190848373F, 4.88132798E-12F, 4.83610596E-10F,
    0.413735807F, -8.1019462E-11F, -2.11978907E-11F, -0.000485870318F,
    0.000681533362F, 9.23694461E-5F, -0.000523926399F, 0.000398317206F,
    -5.72185081E-6F, 0.00373662147F, 0.00572556769F, -1.02632597E-10F,
    1.00154769F, 5.61369934E-14F, 0.00475228811F, 0.000449963758F,
    0.00126508158F, 3.58801935E-6F, 0.00916649867F, 0.000240400201F,
    -0.000471667561F, -8.53791931E-14F, -7.80425446E-11F, 1.48633059E-13F,
    0.976624787F },

  // Variable: B_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { -0.415706486F, 0.223645031F, -0.0184075832F, -0.243536219F, -0.671828806F,
    -0.0203393139F, -0.278166145F, 0.536448061F, 5.68835479E-10F, -0.636426926F,
    -0.0951703F, -0.49382937F, 0.31173566F, -0.00938141812F, -0.315537155F,
    -0.668329F, -0.0221827179F, 0.114860281F, -0.506183088F, -5.0927812E-10F,
    0.600521386F, -0.100860588F, 0.287996829F, 0.577917337F, -0.811531901F,
    0.276452243F, -0.0786582753F, 0.490836978F, -7.69266595E-10F,
    -3.42486972E-9F, 3.77024221F, 4.89623952E-10F, 1.38065295E-10F },

  // Variable: C_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { -6.0173521F, -5.83942318F, 0.17215687F, 1.78355563F, 1.13594675F,
    0.313758314F, -1.15655351F, -1.32792914F, -0.46042645F, -0.486526251F,
    0.0642101243F, 0.146389365F, 0.634460509F, 0.231580138F, -0.0323541798F,
    -0.105824433F, -0.105819404F, -0.336075455F, 1.01787639F, -3.0565598F,
    -3.47894907E-10F, 6.1431222F, -5.7965436F, -9.7235775E-10F, 4.99964559E-9F,
    -4.6779105E-9F, 0.989085376F, -0.455390543F, 0.429698616F, 1.68904474E-10F,
    0.204916731F, 0.217168808F, 1.28450389E-10F },

  // Variable: D_KR
  //  Referenced by: '<S1>/Discrete State-Space'

  { 6.22520161F, 0.0559779033F, -2.57249473E-12F, 0.0559779033F, 6.23170662F,
    3.04020849E-12F, 2.09521376E-11F, 1.37903924E-10F, 11.0323849F },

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
