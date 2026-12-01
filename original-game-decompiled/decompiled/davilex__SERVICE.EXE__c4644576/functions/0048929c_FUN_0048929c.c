
/* ==== FUN_0048929c @ 0048929c ==== 
 * signature: undefined FUN_0048929c(void)
 * body: 0048929c-00489307
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0048929c(int param_1)

{
  DWORD DVar1;
  UINT_PTR UVar2;
  
  DVar1 = GetCurrentThreadId();
  if ((DVar1 == *(DWORD *)PTR_DAT_00524714) && (*(int *)(param_1 + 0x58) == 1)) {
    if (DAT_00522614 == 0) {
      UVar2 = SetTimer((HWND)0x0,0,DAT_00522618,FUN_00486db0);
      DAT_00522614 = (short)UVar2;
    }
    if (*(short *)(*(int *)PTR_DAT_005246ec + 0x38) != -0x11) {
      FUN_0044eb28(*(int *)PTR_DAT_005246ec,-0x11);
    }
    _DAT_0052261c = GetTickCount();
  }
  return 0;
}


