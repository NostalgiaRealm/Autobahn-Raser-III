
/* ==== FUN_00517b70 @ 00517b70 ==== 
 * signature: int __fastcall FUN_00517b70(int param_1)
 * body: 00517b70-00517b82
 */

int __fastcall FUN_00517b70(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


