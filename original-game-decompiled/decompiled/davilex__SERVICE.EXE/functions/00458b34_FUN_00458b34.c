
/* ==== FUN_00458b34 @ 00458b34 ==== 
 * signature: undefined FUN_00458b34(void)
 * body: 00458b34-00458b96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00458b34(void)

{
  byte *lpString;
  undefined4 uVar1;
  byte abStack_30 [32];
  undefined4 uStack_10;
  undefined1 uStack_c;
  DWORD DStack_8;
  undefined1 uStack_4;
  
  DAT_0050b838 = RegisterWindowMessageA("commdlg_help");
  _DAT_0050b83c = RegisterWindowMessageA("commdlg_FindReplace");
  uVar1 = 1;
  uStack_10 = *(undefined4 *)PTR_DAT_0050a7f0;
  uStack_c = 0;
  DStack_8 = GetCurrentThreadId();
  uStack_4 = 0;
  lpString = FUN_0040a254(abStack_30,(byte *)"WndProcPtr%.8X%.8X",&uStack_10,uVar1);
  _DAT_00507b2c = GlobalAddAtomA((LPCSTR)lpString);
  return;
}


