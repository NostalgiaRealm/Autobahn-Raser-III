
/* ==== FUN_0041c97c @ 0041c97c ==== 
 * signature: undefined __register FUN_0041c97c(int param_1)
 * body: 0041c97c-0041c9a0
 */

void FUN_0041c97c(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x34));
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b668);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b668);
  return;
}


