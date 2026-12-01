
/* ==== FUN_004fb190 @ 004fb190 ==== 
 * signature: int __cdecl FUN_004fb190(int param_1)
 * body: 004fb190-004fb1b7
 */

int __cdecl FUN_004fb190(int param_1)

{
  DAT_007a6650 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x4fb220);
  return param_1;
}


