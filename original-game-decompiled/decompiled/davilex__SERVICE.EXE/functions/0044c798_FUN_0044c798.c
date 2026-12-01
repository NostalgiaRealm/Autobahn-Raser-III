
/* ==== FUN_0044c798 @ 0044c798 ==== 
 * signature: undefined __register FUN_0044c798(void)
 * body: 0044c798-0044c7f3
 */

void FUN_0044c798(void)

{
  DWORD DVar1;
  
  if (DAT_0050b7ec != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_0050b7ec);
  }
  DAT_0050b7ec = (HHOOK)0x0;
  if (DAT_0050b7f0 != (HANDLE)0x0) {
    SetEvent(DAT_0050b7e8);
    DVar1 = GetCurrentThreadId();
    if (DVar1 != DAT_0050b7e4) {
      WaitForSingleObject(DAT_0050b7f0,0xffffffff);
    }
    CloseHandle(DAT_0050b7f0);
    DAT_0050b7f0 = (HANDLE)0x0;
  }
  return;
}


