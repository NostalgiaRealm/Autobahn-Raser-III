
/* ==== FUN_0044f2b0 @ 0044f2b0 ==== 
 * signature: undefined __register FUN_0044f2b0(undefined4 param_1, undefined4 param_2, DWORD param_3)
 * body: 0044f2b0-0044f322
 */

void FUN_0044f2b0(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  DWORD dwThreadId;
  DWORD DStack_4;
  
  if (*(char *)(DAT_005257d4 + 0x95) == '\0') {
    DStack_4 = param_3;
    if (DAT_005257f0 == (HHOOK)0x0) {
      dwThreadId = GetCurrentThreadId();
      DAT_005257f0 = SetWindowsHookExA(3,FUN_0044f26c,(HINSTANCE)0x0,dwThreadId);
    }
    if (DAT_005257ec == (HANDLE)0x0) {
      DAT_005257ec = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    }
    if (DAT_005257f4 == (HANDLE)0x0) {
      DAT_005257f4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,1000,FUN_0044f210,(LPVOID)0x0,0,
                                  &DStack_4);
    }
  }
  return;
}


