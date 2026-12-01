
/* ==== FUN_005a6eff @ 005a6eff ==== 
 * signature: int __cdecl FUN_005a6eff(int param_1)
 * body: 005a6eff-005a6f24
 */

int __cdecl FUN_005a6eff(int param_1)

{
  DAT_007a89e8 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a716c);
  return param_1;
}


