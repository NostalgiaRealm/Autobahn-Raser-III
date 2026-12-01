
/* ==== FUN_00424fd4 @ 00424fd4 ==== 
 * signature: undefined FUN_00424fd4(void)
 * body: 00424fd4-00425134
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424fd4(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("comctl32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0050b710 = GetProcAddress(hModule,"InitializeFlatSB");
    _DAT_0050b714 = GetProcAddress(hModule,"UninitializeFlatSB");
    _DAT_0050b708 = GetProcAddress(hModule,"FlatSB_GetScrollProp");
    DAT_0050b70c = GetProcAddress(hModule,"FlatSB_SetScrollProp");
    _DAT_0050b6e4 = GetProcAddress(hModule,"FlatSB_EnableScrollBar");
    if (_DAT_0050b6e4 == (FARPROC)0x0) {
      _DAT_0050b6e4 = (FARPROC)&UNK_004078e4;
    }
    _DAT_0050b6e8 = GetProcAddress(hModule,"FlatSB_ShowScrollBar");
    if (_DAT_0050b6e8 == (FARPROC)0x0) {
      _DAT_0050b6e8 = ShowScrollBar;
    }
    _DAT_0050b6ec = GetProcAddress(hModule,"FlatSB_GetScrollRange");
    if (_DAT_0050b6ec == (FARPROC)0x0) {
      _DAT_0050b6ec = (FARPROC)&UNK_00407a3c;
    }
    DAT_0050b6f0 = GetProcAddress(hModule,"FlatSB_GetScrollInfo");
    if (DAT_0050b6f0 == (FARPROC)0x0) {
      DAT_0050b6f0 = (FARPROC)&UNK_00407a2c;
    }
    DAT_0050b6f4 = GetProcAddress(hModule,"FlatSB_GetScrollPos");
    if (DAT_0050b6f4 == (FARPROC)0x0) {
      DAT_0050b6f4 = (FARPROC)&UNK_00407a34;
    }
    DAT_0050b6f8 = GetProcAddress(hModule,"FlatSB_SetScrollPos");
    if (DAT_0050b6f8 == (FARPROC)0x0) {
      DAT_0050b6f8 = (FARPROC)&UNK_00407c74;
    }
    DAT_0050b6fc = GetProcAddress(hModule,"FlatSB_SetScrollInfo");
    if (DAT_0050b6fc == (FARPROC)0x0) {
      DAT_0050b6fc = (FARPROC)&UNK_00407c6c;
    }
    _DAT_0050b700 = GetProcAddress(hModule,"FlatSB_SetScrollRange");
    if (_DAT_0050b700 == (FARPROC)0x0) {
      _DAT_0050b700 = (FARPROC)&UNK_00407c7c;
    }
  }
  return;
}


