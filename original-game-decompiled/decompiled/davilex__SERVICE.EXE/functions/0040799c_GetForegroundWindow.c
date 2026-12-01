
/* ==== USER32.DLL::GetForegroundWindow @ 0040799c ==== 
 * signature: HWND __stdcall GetForegroundWindow(void)
 * body: 0040799c-004079a1
 * thunk to: USER32.DLL::GetForegroundWindow
 */

HWND __stdcall GetForegroundWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040799c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetForegroundWindow();
  return pHVar1;
}


