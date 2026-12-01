
/* ==== FUN_0041cff4 @ 0041cff4 ==== 
 * signature: undefined __register FUN_0041cff4(int param_1)
 * body: 0041cff4-0041d018
 */

void FUN_0041cff4(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00525684);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00525684);
  return;
}


