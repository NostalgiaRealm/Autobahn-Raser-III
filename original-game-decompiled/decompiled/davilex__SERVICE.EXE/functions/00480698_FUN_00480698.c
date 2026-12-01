
/* ==== FUN_00480698 @ 00480698 ==== 
 * signature: undefined __register FUN_00480698(int param_1)
 * body: 00480698-004806bb
 */

void FUN_00480698(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    FUN_004806d0(param_1);
    return;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  return;
}


