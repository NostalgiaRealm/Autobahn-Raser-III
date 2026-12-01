
/* ==== USER32.DLL::GetDesktopWindow @ 00407c98 ==== 
 * signature: HWND __stdcall GetDesktopWindow(void)
 * body: 00407c98-00407c9d
 * thunk to: USER32.DLL::GetDesktopWindow
 */

HWND __stdcall GetDesktopWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDesktopWindow();
  return pHVar1;
}


