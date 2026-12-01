
/* ==== FUN_005a6ed9 @ 005a6ed9 ==== 
 * signature: int __cdecl FUN_005a6ed9(int param_1)
 * body: 005a6ed9-005a6efe
 */

int __cdecl FUN_005a6ed9(int param_1)

{
  DAT_007a89e4 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a7121);
  return param_1;
}


