
/* ==== FUN_00492440 @ 00492440 ==== 
 * signature: int __fastcall FUN_00492440(int param_1)
 * body: 00492440-00492452
 */

int __fastcall FUN_00492440(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


