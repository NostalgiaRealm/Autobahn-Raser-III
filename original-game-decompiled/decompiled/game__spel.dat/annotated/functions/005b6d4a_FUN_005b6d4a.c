
/* ==== FUN_005b6d4a @ 005b6d4a ==== 
 * signature: int __cdecl FUN_005b6d4a(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 005b6d4a-005b6dd2
 */

int __cdecl FUN_005b6d4a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_007a8dc4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_007a8dc4 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_007a8dc4 != (FARPROC)0x0) {
        DAT_007a8dc8 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_007a8dcc = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_005b6d99;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_005b6d99:
    if (DAT_007a8dc8 != (FARPROC)0x0) {
      iVar1 = (*DAT_007a8dc8)();
      if ((iVar1 != 0) && (DAT_007a8dcc != (FARPROC)0x0)) {
        iVar1 = (*DAT_007a8dcc)(iVar1);
      }
    }
    iVar1 = (*DAT_007a8dc4)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


