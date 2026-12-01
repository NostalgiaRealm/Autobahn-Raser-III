
/* ==== FUN_0042543c @ 0042543c ==== 
 * signature: undefined __register FUN_0042543c(void)
 * body: 0042543c-0042559c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042543c(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("comctl32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00525730 = GetProcAddress(hModule,"InitializeFlatSB");
    _DAT_00525734 = GetProcAddress(hModule,"UninitializeFlatSB");
    _DAT_00525728 = GetProcAddress(hModule,"FlatSB_GetScrollProp");
    DAT_0052572c = GetProcAddress(hModule,"FlatSB_SetScrollProp");
    _DAT_00525704 = GetProcAddress(hModule,"FlatSB_EnableScrollBar");
    if (_DAT_00525704 == (FARPROC)0x0) {
      _DAT_00525704 = (FARPROC)&DAT_00407be0;
    }
    _DAT_00525708 = GetProcAddress(hModule,"FlatSB_ShowScrollBar");
    if (_DAT_00525708 == (FARPROC)0x0) {
      _DAT_00525708 = ShowScrollBar;
    }
    _DAT_0052570c = GetProcAddress(hModule,"FlatSB_GetScrollRange");
    if (_DAT_0052570c == (FARPROC)0x0) {
      _DAT_0052570c = (FARPROC)&DAT_00407d50;
    }
    DAT_00525710 = GetProcAddress(hModule,"FlatSB_GetScrollInfo");
    if (DAT_00525710 == (FARPROC)0x0) {
      DAT_00525710 = (FARPROC)&DAT_00407d40;
    }
    DAT_00525714 = GetProcAddress(hModule,"FlatSB_GetScrollPos");
    if (DAT_00525714 == (FARPROC)0x0) {
      DAT_00525714 = (FARPROC)&DAT_00407d48;
    }
    DAT_00525718 = GetProcAddress(hModule,"FlatSB_SetScrollPos");
    if (DAT_00525718 == (FARPROC)0x0) {
      DAT_00525718 = (FARPROC)&DAT_00407f98;
    }
    DAT_0052571c = GetProcAddress(hModule,"FlatSB_SetScrollInfo");
    if (DAT_0052571c == (FARPROC)0x0) {
      DAT_0052571c = (FARPROC)&DAT_00407f90;
    }
    _DAT_00525720 = GetProcAddress(hModule,"FlatSB_SetScrollRange");
    if (_DAT_00525720 == (FARPROC)0x0) {
      _DAT_00525720 = (FARPROC)&DAT_00407fa0;
    }
  }
  return;
}


