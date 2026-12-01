
/* ==== FUN_005a6e41 @ 005a6e41 ==== 
 * signature: int __cdecl FUN_005a6e41(int param_1)
 * body: 005a6e41-005a6e66
 */

int __cdecl FUN_005a6e41(int param_1)

{
  DAT_007a89d4 = param_1;
  if (*(int *)(param_1 + 4) != -1) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005a7b20(0x5a6ff5);
  return param_1;
}


