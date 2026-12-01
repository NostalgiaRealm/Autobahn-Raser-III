
/* ==== FUN_004ffc00 @ 004ffc00 ==== 
 * signature: int __fastcall FUN_004ffc00(int param_1)
 * body: 004ffc00-004ffc12
 */

int __fastcall FUN_004ffc00(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
}


