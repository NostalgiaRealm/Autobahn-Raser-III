
/* ==== USER32.DLL::GetDesktopWindow @ 00407984 ==== 
 * signature: HWND __stdcall GetDesktopWindow(void)
 * body: 00407984-00407989
 * thunk to: USER32.DLL::GetDesktopWindow
 */

HWND __stdcall GetDesktopWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDesktopWindow();
  return pHVar1;
}


