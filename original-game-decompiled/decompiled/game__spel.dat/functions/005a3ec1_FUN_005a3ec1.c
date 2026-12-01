
/* ==== FUN_005a3ec1 @ 005a3ec1 ==== 
 * signature: int __cdecl FUN_005a3ec1(int param_1)
 * body: 005a3ec1-005a3ee6
 */

int __cdecl FUN_005a3ec1(int param_1)

{
  DAT_007a8978 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a4211);
  return param_1;
}


