
/* ==== FUN_005197b0 @ 005197b0 ==== 
 * signature: int __fastcall FUN_005197b0(int param_1)
 * body: 005197b0-005197c2
 */

int __fastcall FUN_005197b0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


