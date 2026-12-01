
/* ==== FUN_005a3e9b @ 005a3e9b ==== 
 * signature: int __cdecl FUN_005a3e9b(int param_1)
 * body: 005a3e9b-005a3ec0
 */

int __cdecl FUN_005a3e9b(int param_1)

{
  DAT_007a8974 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a41c6);
  return param_1;
}


