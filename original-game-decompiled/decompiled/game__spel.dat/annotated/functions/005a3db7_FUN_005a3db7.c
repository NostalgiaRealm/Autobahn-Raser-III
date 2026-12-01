
/* ==== FUN_005a3db7 @ 005a3db7 ==== 
 * signature: int __cdecl FUN_005a3db7(int param_1)
 * body: 005a3db7-005a3ddc
 */

int __cdecl FUN_005a3db7(int param_1)

{
  DAT_007a895c = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a4004);
  return param_1;
}


