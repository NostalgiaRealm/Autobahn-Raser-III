
/* ==== FUN_005a6e1b @ 005a6e1b ==== 
 * signature: int __cdecl FUN_005a6e1b(int param_1)
 * body: 005a6e1b-005a6e40
 */

int __cdecl FUN_005a6e1b(int param_1)

{
  DAT_007a89d0 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a6faa);
  return param_1;
}


