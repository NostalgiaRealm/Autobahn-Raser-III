
/* ==== FUN_004806bc @ 004806bc ==== 
 * signature: undefined __register FUN_004806bc(int param_1)
 * body: 004806bc-004806cf
 */

void FUN_004806bc(int param_1)

{
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  if (*(int *)(param_1 + 0x5c) == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
  }
  return;
}


