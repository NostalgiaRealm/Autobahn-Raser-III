
/* ==== FUN_004bdb00 @ 004bdb00 ==== 
 * signature: undefined __cdecl FUN_004bdb00(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004bdb00-004bdb19
 */

void __cdecl FUN_004bdb00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  return;
}


