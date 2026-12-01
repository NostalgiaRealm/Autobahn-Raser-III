
/* ==== FUN_00519830 @ 00519830 ==== 
 * signature: int __fastcall FUN_00519830(int param_1)
 * body: 00519830-00519842
 */

int __fastcall FUN_00519830(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


