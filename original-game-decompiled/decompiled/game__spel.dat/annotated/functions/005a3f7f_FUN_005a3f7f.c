
/* ==== FUN_005a3f7f @ 005a3f7f ==== 
 * signature: int __cdecl FUN_005a3f7f(int param_1)
 * body: 005a3f7f-005a3fa4
 */

int __cdecl FUN_005a3f7f(int param_1)

{
  DAT_007a898c = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a4388);
  return param_1;
}


