
/* ==== FUN_005a3ee7 @ 005a3ee7 ==== 
 * signature: int __cdecl FUN_005a3ee7(int param_1)
 * body: 005a3ee7-005a3f0c
 */

int __cdecl FUN_005a3ee7(int param_1)

{
  DAT_007a897c = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a425c);
  return param_1;
}


