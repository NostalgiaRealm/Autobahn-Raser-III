
/* ==== USER32.DLL::GetTopWindow @ 00407a64 ==== 
 * signature: HWND __stdcall GetTopWindow(HWND hWnd)
 * body: 00407a64-00407a69
 * thunk to: USER32.DLL::GetTopWindow
 */

HWND __stdcall GetTopWindow(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetTopWindow(hWnd);
  return pHVar1;
}


