
/* ==== FUN_00411a90 @ 00411a90 ==== 
 * signature: int __fastcall FUN_00411a90(int param_1)
 * body: 00411a90-00411aaf
 */

int __fastcall FUN_00411a90(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc;
}


