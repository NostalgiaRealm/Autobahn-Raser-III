
/* ==== FUN_004300b0 @ 004300b0 ==== 
 * signature: undefined __fastcall FUN_004300b0(int * param_1)
 * body: 004300b0-00430129
 */

void __fastcall FUN_004300b0(int *param_1)

{
  *(undefined4 *)(param_1[1] * 0xf0 + 0x44 + DAT_00770c00) = 0xffffffff;
  *(undefined4 *)(*param_1 * 0xf0 + 0x48 + DAT_00770c00) = 0xffffffff;
  *param_1 = -1;
  param_1[1] = -1;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}


