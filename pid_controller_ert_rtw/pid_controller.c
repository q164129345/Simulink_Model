/*
 * File: pid_controller.c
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

#include "pid_controller.h"

/* Model step function */
void pid_controller_step(pid_controller_struct *pid, float feedback, float
  target)
{
  /* local block i/o variables */
  float error;
  float Integral;
  float differential;

  /* Sum: '<Root>/Sum' incorporates:
   *  Inport: '<Root>/feedback_value'
   *  Inport: '<Root>/targer_value'
   */
  error = target - feedback;

  /* Sum: '<S2>/Sum' incorporates:
   *  Product: '<S2>/Product'
   *  Product: '<S2>/Product1'
   */
  Integral = error * pid->Ki * pid->Ts + pid->Last_Integral;

  /* Product: '<S1>/Divide' incorporates:
   *  Product: '<S1>/Product'
   *  Sum: '<S1>/Sum'
   */
  differential = (error - pid->Last_Error) * pid->Kd / pid->Ts;

  /* BusAssignment: '<Root>/Bus Assignment' incorporates:
   *  Product: '<Root>/Product'
   *  Sum: '<Root>/Sum1'
   */
  pid->Last_Error = error;
  pid->Output = (pid->Kp * error + Integral) + differential;
  pid->Last_Integral = Integral;
}

/* Model initialize function */
void pid_controller_initialize(void)
{
  /* (no initialization code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
