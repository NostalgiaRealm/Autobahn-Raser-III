
/* ==== FUN_0050d2e0 @ 0050d2e0 ==== 
 * signature: int __fastcall FUN_0050d2e0(int param_1)
 * body: 0050d2e0-0050d2f2
 */

int __fastcall FUN_0050d2e0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


