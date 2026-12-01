
/* ==== FUN_004f7c80 @ 004f7c80 ==== 
 * signature: int __fastcall FUN_004f7c80(int param_1)
 * body: 004f7c80-004f7c92
 */

int __fastcall FUN_004f7c80(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


