/*
 * File: lowpass_filter.h
 *
 * Code generated for Simulink model 'lowpass_filter'.
 *
 * Model version                  : 1.55
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Tue Dec  8 16:56:34 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_lowpass_filter_h_
#define RTW_HEADER_lowpass_filter_h_
#ifndef lowpass_filter_COMMON_INCLUDES_
#define lowpass_filter_COMMON_INCLUDES_
#include <stdbool.h>
#include <stdint.h>
#endif                                 /* lowpass_filter_COMMON_INCLUDES_ */

/* user code (top of header file) */
/* System '<Root>' */
#ifdef __cplusplus

extern "C"
{

#endif

#ifndef DEFINED_TYPEDEF_FOR_lowpass_filter_struct_
#define DEFINED_TYPEDEF_FOR_lowpass_filter_struct_

  typedef struct {
    /* 离散周期 */
    float Ts;

    /* 时间常数 */
    float Tau;

    /* α */
    float Alpha;

    /* 上一次输出 */
    float Last_Output;

    /* 初始化标志 */
    uint8_t Inited;
  } lowpass_filter_struct;

#endif

  /* Model entry point functions */
  extern void Lowpass_Filter_Not_Use(void);

  /* Customized model step function */
  extern void Lowpass_Filter_Step(lowpass_filter_struct *filter, float feedback);

  /*-
   * The generated code includes comments that allow you to trace directly
   * back to the appropriate location in the model.  The basic format
   * is <system>/block_name, where system is the system number (uniquely
   * assigned by Simulink) and block_name is the name of the block.
   *
   * Use the MATLAB hilite_system command to trace the generated code back
   * to the model.  For example,
   *
   * hilite_system('<S3>')    - opens system 3
   * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
   *
   * Here is the system hierarchy for this model
   *
   * '<Root>' : 'lowpass_filter'
   */

  /* user code (bottom of header file) */
  /* System '<Root>' */
  extern void Lowpass_Filter_Init(lowpass_filter_struct *filter);

#ifdef __cplusplus

}

#endif
#endif                                 /* RTW_HEADER_lowpass_filter_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
