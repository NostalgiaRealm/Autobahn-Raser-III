
/* ==== FUN_005a6f25 @ 005a6f25 ==== 
 * signature: int __cdecl FUN_005a6f25(int param_1)
 * body: 005a6f25-005a6f4a
 */

int __cdecl FUN_005a6f25(int param_1)

{
  DAT_007a89ec = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a71b7);
  return param_1;
}


