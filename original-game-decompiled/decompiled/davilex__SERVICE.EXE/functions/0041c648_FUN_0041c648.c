
/* ==== FUN_0041c648 @ 0041c648 ==== 
 * signature: undefined __register FUN_0041c648(int param_1)
 * body: 0041c648-0041c66c
 */

void FUN_0041c648(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b668);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b668);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x34));
  return;
}


