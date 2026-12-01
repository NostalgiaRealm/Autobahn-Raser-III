
/* ==== FUN_004f3790 @ 004f3790 ==== 
 * signature: int __cdecl FUN_004f3790(int param_1)
 * body: 004f3790-004f37b7
 */

int __cdecl FUN_004f3790(int param_1)

{
  DAT_007a6640 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x4f37c0);
  return param_1;
}


