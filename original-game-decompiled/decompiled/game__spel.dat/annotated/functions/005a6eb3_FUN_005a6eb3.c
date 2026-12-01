
/* ==== FUN_005a6eb3 @ 005a6eb3 ==== 
 * signature: int __cdecl FUN_005a6eb3(int param_1)
 * body: 005a6eb3-005a6ed8
 */

int __cdecl FUN_005a6eb3(int param_1)

{
  DAT_007a89e0 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a70d6);
  return param_1;
}


