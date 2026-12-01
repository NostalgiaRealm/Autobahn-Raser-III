
/* ==== FUN_004fb1c0 @ 004fb1c0 ==== 
 * signature: int __cdecl FUN_004fb1c0(int param_1)
 * body: 004fb1c0-004fb1e7
 */

int __cdecl FUN_004fb1c0(int param_1)

{
  DAT_007a6654 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x4fb280);
  return param_1;
}


