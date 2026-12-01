
/* ==== FUN_0043b5f8 @ 0043b5f8 ==== 
 * signature: undefined FUN_0043b5f8(void)
 * body: 0043b5f8-0043b75d;0043b765-0043b768
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043b5f8(void)

{
  UINT uMode;
  HMODULE hModule;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  
  if (PTR_DAT_0050aa88[8] != '\0') {
    uMode = SetErrorMode(0x8000);
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    if (DAT_0050b770 == (FARPROC)0x0) {
      hModule = GetModuleHandleA("USER32");
      DAT_0050b770 = GetProcAddress(hModule,"WINNLSEnableIME");
    }
    if (DAT_00507870 == (HMODULE)0x0) {
      DAT_00507870 = LoadLibraryA("IMM32.DLL");
      if (DAT_00507870 != (HMODULE)0x0) {
        DAT_0050b774 = GetProcAddress(DAT_00507870,"ImmGetContext");
        DAT_0050b778 = GetProcAddress(DAT_00507870,"ImmReleaseContext");
        DAT_0050b77c = GetProcAddress(DAT_00507870,"ImmGetConversionStatus");
        DAT_0050b780 = GetProcAddress(DAT_00507870,"ImmSetConversionStatus");
        DAT_0050b784 = GetProcAddress(DAT_00507870,"ImmSetOpenStatus");
        _DAT_0050b788 = GetProcAddress(DAT_00507870,"ImmSetCompositionWindow");
        _DAT_0050b78c = GetProcAddress(DAT_00507870,"ImmSetCompositionFontA");
        _DAT_0050b790 = GetProcAddress(DAT_00507870,"ImmGetCompositionStringA");
        DAT_0050b794 = GetProcAddress(DAT_00507870,"ImmIsIME");
        _DAT_0050b798 = GetProcAddress(DAT_00507870,"ImmNotifyIME");
      }
    }
    *in_FS_OFFSET = uStack_18;
    uStack_18 = 0x43b75d;
    SetErrorMode(uMode);
    return;
  }
  return;
}


