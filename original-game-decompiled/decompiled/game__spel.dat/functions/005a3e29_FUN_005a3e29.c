
/* ==== FUN_005a3e29 @ 005a3e29 ==== 
 * signature: int __cdecl FUN_005a3e29(int param_1)
 * body: 005a3e29-005a3e4e
 */

int __cdecl FUN_005a3e29(int param_1)

{
  DAT_007a8968 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a40e5);
  return param_1;
}


