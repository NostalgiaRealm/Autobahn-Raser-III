
/* ==== FUN_0043c930 @ 0043c930 ==== 
 * signature: undefined __register FUN_0043c930(void)
 * body: 0043c930-0043ca95;0043ca9d-0043caa0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043c930(void)

{
  UINT uMode;
  HMODULE hModule;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  
  if (PTR_DAT_00524718[8] != '\0') {
    uMode = SetErrorMode(0x8000);
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    if (DAT_00525790 == (FARPROC)0x0) {
      hModule = GetModuleHandleA("USER32");
      DAT_00525790 = GetProcAddress(hModule,"WINNLSEnableIME");
    }
    if (DAT_00520888 == (HMODULE)0x0) {
      DAT_00520888 = LoadLibraryA("IMM32.DLL");
      if (DAT_00520888 != (HMODULE)0x0) {
        DAT_00525794 = GetProcAddress(DAT_00520888,"ImmGetContext");
        DAT_00525798 = GetProcAddress(DAT_00520888,"ImmReleaseContext");
        DAT_0052579c = GetProcAddress(DAT_00520888,"ImmGetConversionStatus");
        DAT_005257a0 = GetProcAddress(DAT_00520888,"ImmSetConversionStatus");
        DAT_005257a4 = GetProcAddress(DAT_00520888,"ImmSetOpenStatus");
        _DAT_005257a8 = GetProcAddress(DAT_00520888,"ImmSetCompositionWindow");
        _DAT_005257ac = GetProcAddress(DAT_00520888,"ImmSetCompositionFontA");
        _DAT_005257b0 = GetProcAddress(DAT_00520888,"ImmGetCompositionStringA");
        DAT_005257b4 = GetProcAddress(DAT_00520888,"ImmIsIME");
        _DAT_005257b8 = GetProcAddress(DAT_00520888,"ImmNotifyIME");
      }
    }
    *in_FS_OFFSET = uStack_18;
    uStack_18 = 0x43ca95;
    SetErrorMode(uMode);
    return;
  }
  return;
}


