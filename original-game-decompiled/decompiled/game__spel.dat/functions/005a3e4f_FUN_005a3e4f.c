
/* ==== FUN_005a3e4f @ 005a3e4f ==== 
 * signature: int __cdecl FUN_005a3e4f(int param_1)
 * body: 005a3e4f-005a3e74
 */

int __cdecl FUN_005a3e4f(int param_1)

{
  DAT_007a896c = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a4130);
  return param_1;
}


