
/* ==== FUN_004fb1f0 @ 004fb1f0 ==== 
 * signature: int __cdecl FUN_004fb1f0(int param_1)
 * body: 004fb1f0-004fb217
 */

int __cdecl FUN_004fb1f0(int param_1)

{
  DAT_007a6658 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x4fb2e0);
  return param_1;
}


