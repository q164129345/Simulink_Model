/*
 * File: pid_controller.h
 *
 * Code generated for Simulink model 'pid_controller'.
 *
 * Model version                  : 1.13
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Fri Dec 11 18:06:18 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_pid_controller_h_
#define RTW_HEADER_pid_controller_h_
#ifndef pid_controller_COMMON_INCLUDES_
#define pid_controller_COMMON_INCLUDES_
#include <stdbool.h>
#include <stdint.h>
#endif                                 /* pid_controller_COMMON_INCLUDES_ */

#ifndef DEFINED_TYPEDEF_FOR_pid_controller_struct_
#define DEFINED_TYPEDEF_FOR_pid_controller_struct_

typedef struct {
  float Kp;
  float Ki;
  float Kd;
  float Last_Integral;
  float Output_Max;
  float Ts;
  float Output;
  float Last_Error;
} pid_controller_struct;

#endif

/* Model entry point functions */
extern void pid_controller_initialize(void);

/* Customized model step function */
extern void pid_controller_step(pid_controller_struct *pid, float feedback,
  float target);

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
 * '<Root>' : 'pid_controller'
 * '<S1>'   : 'pid_controller/Differential'
 * '<S2>'   : 'pid_controller/Integral'
 */
#endif                                 /* RTW_HEADER_pid_controller_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
