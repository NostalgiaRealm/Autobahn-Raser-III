
/* ==== FUN_00491c70 @ 00491c70 ==== 
 * signature: int __fastcall FUN_00491c70(int param_1)
 * body: 00491c70-00491c82
 */

int __fastcall FUN_00491c70(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


