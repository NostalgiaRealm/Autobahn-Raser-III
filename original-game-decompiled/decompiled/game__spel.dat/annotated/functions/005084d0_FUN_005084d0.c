
/* ==== FUN_005084d0 @ 005084d0 ==== 
 * signature: int __fastcall FUN_005084d0(int param_1)
 * body: 005084d0-005084e2
 */

int __fastcall FUN_005084d0(int param_1)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 4;
}


