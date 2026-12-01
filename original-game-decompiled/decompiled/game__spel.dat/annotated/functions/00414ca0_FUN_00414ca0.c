
/* ==== FUN_00414ca0 @ 00414ca0 ==== 
 * signature: undefined __cdecl FUN_00414ca0(char * param_1)
 * body: 00414ca0-00414ccd
 */

void __cdecl FUN_00414ca0(char *param_1)

{
  float10 fVar1;
  
  FUN_004149e0(param_1);
  fVar1 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_0062c978 + (int)param_1 * 0x38) =
       (float)((float10)*(float *)(&DAT_0062c978 + (int)param_1 * 0x38) - fVar1);
  return;
}


