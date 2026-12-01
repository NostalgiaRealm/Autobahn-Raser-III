
/* ==== FUN_0044c724 @ 0044c724 ==== 
 * signature: undefined __register FUN_0044c724(undefined4 param_1, undefined4 param_2, DWORD param_3)
 * body: 0044c724-0044c796
 */

void FUN_0044c724(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  DWORD dwThreadId;
  DWORD DStack_4;
  
  if (*(char *)(DAT_0050b7b0 + 0x8d) == '\0') {
    DStack_4 = param_3;
    if (DAT_0050b7ec == (HHOOK)0x0) {
      dwThreadId = GetCurrentThreadId();
      DAT_0050b7ec = SetWindowsHookExA(3,FUN_0044c6e0,(HINSTANCE)0x0,dwThreadId);
    }
    if (DAT_0050b7e8 == (HANDLE)0x0) {
      DAT_0050b7e8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    }
    if (DAT_0050b7f0 == (HANDLE)0x0) {
      DAT_0050b7f0 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,1000,FUN_0044c684,(LPVOID)0x0,0,
                                  &DStack_4);
    }
  }
  return;
}


