
/* ==== FUN_0041ccc0 @ 0041ccc0 ==== 
 * signature: undefined __register FUN_0041ccc0(int param_1)
 * body: 0041ccc0-0041cce4
 */

void FUN_0041ccc0(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00525684);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00525684);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  return;
}


