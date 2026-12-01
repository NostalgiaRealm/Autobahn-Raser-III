
/* ==== FUN_00494620 @ 00494620 ==== 
 * signature: int __fastcall FUN_00494620(int param_1)
 * body: 00494620-00494632
 */

int __fastcall FUN_00494620(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


