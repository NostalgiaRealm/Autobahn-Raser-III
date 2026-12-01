
/* ==== USER32.DLL::SetForegroundWindow @ 00407f60 ==== 
 * signature: BOOL __stdcall SetForegroundWindow(HWND hWnd)
 * body: 00407f60-00407f65
 * thunk to: USER32.DLL::SetForegroundWindow
 */

BOOL __stdcall SetForegroundWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetForegroundWindow(hWnd);
  return BVar1;
}


