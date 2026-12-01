
/* ==== FUN_004a51a0 @ 004a51a0 ==== 
 * signature: undefined4 * __fastcall FUN_004a51a0(undefined4 * param_1)
 * body: 004a51a0-004a51c2
 */

undefined4 * __fastcall FUN_004a51a0(undefined4 *param_1)

{
  FUN_004a4020(param_1);
  *param_1 = &PTR_FUN_005ca2e8;
  param_1[0x1d] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  return param_1;
}


