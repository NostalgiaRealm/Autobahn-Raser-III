
/* ==== FUN_0041c920 @ 0041c920 ==== 
 * signature: undefined __register FUN_0041c920(int param_1)
 * body: 0041c920-0041c96b
 */

void FUN_0041c920(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b668);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  if (*(int *)(param_1 + 0x4c) == 0) {
    FUN_0041c648(param_1);
  }
  *in_FS_OFFSET = uStackY_18;
  uStackY_18 = 0x41c96b;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b668);
  return;
}


