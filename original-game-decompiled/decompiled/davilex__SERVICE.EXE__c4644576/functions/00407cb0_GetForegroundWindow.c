
/* ==== USER32.DLL::GetForegroundWindow @ 00407cb0 ==== 
 * signature: HWND __stdcall GetForegroundWindow(void)
 * body: 00407cb0-00407cb5
 * thunk to: USER32.DLL::GetForegroundWindow
 */

HWND __stdcall GetForegroundWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetForegroundWindow();
  return pHVar1;
}


