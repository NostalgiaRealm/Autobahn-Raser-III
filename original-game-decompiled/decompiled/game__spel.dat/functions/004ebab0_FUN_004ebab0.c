
/* ==== FUN_004ebab0 @ 004ebab0 ==== 
 * signature: undefined __cdecl FUN_004ebab0(undefined4 param_1, undefined4 param_2)
 * body: 004ebab0-004ebb06
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004ebab0(undefined4 param_1,undefined4 param_2)

{
  if (((double)CONCAT44(param_2,param_1) <= 1.0) && (0.05 <= (double)CONCAT44(param_2,param_1))) {
    _DAT_0060db88 = param_1;
    _DAT_0060db8c = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__set_joystick_sencesibility__inv_0060dd18);
}


