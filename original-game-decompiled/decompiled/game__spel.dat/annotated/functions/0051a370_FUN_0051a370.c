
/* ==== FUN_0051a370 @ 0051a370 ==== 
 * signature: int __fastcall FUN_0051a370(int param_1)
 * body: 0051a370-0051a382
 */

int __fastcall FUN_0051a370(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


