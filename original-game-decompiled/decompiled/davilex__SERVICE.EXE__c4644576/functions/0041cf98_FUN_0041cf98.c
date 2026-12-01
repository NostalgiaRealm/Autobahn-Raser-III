
/* ==== FUN_0041cf98 @ 0041cf98 ==== 
 * signature: undefined __register FUN_0041cf98(int param_1)
 * body: 0041cf98-0041cfe3
 */

void FUN_0041cf98(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00525684);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_0041ccc0(param_1);
  }
  *in_FS_OFFSET = uStackY_18;
  uStackY_18 = 0x41cfe3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00525684);
  return;
}


