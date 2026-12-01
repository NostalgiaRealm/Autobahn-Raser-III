
/* ==== FUN_004749b0 @ 004749b0 ==== 
 * signature: undefined __cdecl FUN_004749b0(undefined4 * param_1, int * param_2)
 * body: 004749b0-004749e7
 */

void __cdecl FUN_004749b0(undefined4 *param_1,int *param_2)

{
  *(double *)(param_1 + 4) = (double)*(float *)(*param_2 * 0xf0 + 0x58 + DAT_00770c00);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 1;
  return;
}


