
/* ==== FUN_005a3e03 @ 005a3e03 ==== 
 * signature: int __cdecl FUN_005a3e03(int param_1)
 * body: 005a3e03-005a3e28
 */

int __cdecl FUN_005a3e03(int param_1)

{
  DAT_007a8964 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a409a);
  return param_1;
}


