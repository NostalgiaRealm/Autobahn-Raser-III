
/* ==== FUN_0050aec0 @ 0050aec0 ==== 
 * signature: int __fastcall FUN_0050aec0(int param_1)
 * body: 0050aec0-0050aed2
 */

int __fastcall FUN_0050aec0(int param_1)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 4;
}


