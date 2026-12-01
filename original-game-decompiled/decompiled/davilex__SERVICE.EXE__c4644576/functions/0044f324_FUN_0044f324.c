
/* ==== FUN_0044f324 @ 0044f324 ==== 
 * signature: undefined __register FUN_0044f324(void)
 * body: 0044f324-0044f37f
 */

void FUN_0044f324(void)

{
  DWORD DVar1;
  
  if (DAT_005257f0 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_005257f0);
  }
  DAT_005257f0 = (HHOOK)0x0;
  if (DAT_005257f4 != (HANDLE)0x0) {
    SetEvent(DAT_005257ec);
    DVar1 = GetCurrentThreadId();
    if (DVar1 != DAT_005257e8) {
      WaitForSingleObject(DAT_005257f4,0xffffffff);
    }
    CloseHandle(DAT_005257f4);
    DAT_005257f4 = (HANDLE)0x0;
  }
  return;
}


