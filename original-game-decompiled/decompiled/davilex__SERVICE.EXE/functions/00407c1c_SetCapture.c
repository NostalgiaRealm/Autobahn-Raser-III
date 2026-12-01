
/* ==== USER32.DLL::SetCapture @ 00407c1c ==== 
 * signature: HWND __stdcall SetCapture(HWND hWnd)
 * body: 00407c1c-00407c21
 * thunk to: USER32.DLL::SetCapture
 */

HWND __stdcall SetCapture(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetCapture(hWnd);
  return pHVar1;
}


