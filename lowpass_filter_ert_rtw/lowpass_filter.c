/*
 * File: lowpass_filter.c
 *
 * Code generated for Simulink model 'lowpass_filter'.
 *
 * Model version                  : 1.52
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Tue Dec  8 16:10:10 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "lowpass_filter.h"

/* user code (top of source file) */
/* System '<Root>' */
#include <math.h>

/* Model step function */
void Lowpass_Filter_Step(lowpass_filter_struct *filter, float feedback)
{
  /* user code (Output function Body) */

  /* System '<Root>' */
  if (filter->Inited == false)
    return;

  /* BusAssignment: '<Root>/Bus Assignment' incorporates:
   *  Inport: '<Root>/Feeback'
   *  Product: '<Root>/Product'
   *  Sum: '<Root>/Sum'
   *  Sum: '<Root>/Sum1'
   */
  filter->Last_Output += (feedback - filter->Last_Output) * filter->Alpha;
}

/* Model initialize function */
void Lowpass_Filter_Not_Use(void)
{
  /* user code (Initialize function Body) */
  (void)0;
}

/* user code (bottom of source file) */
/* System '<Root>' */
void Lowpass_Filter_Init(lowpass_filter_struct *filter)
{
  filter->Alpha = 1.0f - expf(-(filter->Ts / filter->Tau));
  filter->Inited = true;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
