
/* ==== FUN_0045ba60 @ 0045ba60 ==== 
 * signature: undefined __register FUN_0045ba60(void)
 * body: 0045ba60-0045bac0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ba60(void)

{
  byte *lpString;
  undefined4 uVar1;
  byte local_30 [32];
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  DAT_00525850 = RegisterWindowMessageA("commdlg_help");
  _DAT_00525854 = RegisterWindowMessageA("commdlg_FindReplace");
  uVar1 = 1;
  local_10 = DAT_005254dc;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  lpString = FUN_0040a738(local_30,(byte *)"WndProcPtr%.8X%.8X",&local_10,uVar1);
  DAT_00520b50 = GlobalAddAtomA((LPCSTR)lpString);
  return;
}


