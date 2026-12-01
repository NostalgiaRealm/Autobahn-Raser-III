
/* ==== FUN_00492870 @ 00492870 ==== 
 * signature: int __fastcall FUN_00492870(int param_1)
 * body: 00492870-00492890
 */

int __fastcall FUN_00492870(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x114;
}


