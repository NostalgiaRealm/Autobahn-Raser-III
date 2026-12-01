
/* ==== FUN_00486d5c @ 00486d5c ==== 
 * signature: undefined __register FUN_00486d5c(char param_1)
 * body: 00486d5c-00486dae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00486d5c(char param_1)

{
  DWORD DVar1;
  
  if (DAT_00522614 != 0) {
    if ((param_1 == '\0') && (DVar1 = GetTickCount(), DVar1 - _DAT_0052261c <= DAT_00522618)) {
      return;
    }
    KillTimer((HWND)0x0,(uint)DAT_00522614);
    DAT_00522614 = 0;
    _DAT_0052261c = 0;
    FUN_0044eb28(*(int *)PTR_DAT_005246ec,0);
  }
  return;
}


