
/* ==== FUN_005a6e67 @ 005a6e67 ==== 
 * signature: int __cdecl FUN_005a6e67(int param_1)
 * body: 005a6e67-005a6e8c
 */

int __cdecl FUN_005a6e67(int param_1)

{
  DAT_007a89d8 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a7040);
  return param_1;
}


