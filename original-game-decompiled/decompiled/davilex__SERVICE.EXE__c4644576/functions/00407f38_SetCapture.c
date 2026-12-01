
/* ==== USER32.DLL::SetCapture @ 00407f38 ==== 
 * signature: HWND __stdcall SetCapture(HWND hWnd)
 * body: 00407f38-00407f3d
 * thunk to: USER32.DLL::SetCapture
 */

HWND __stdcall SetCapture(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetCapture(hWnd);
  return pHVar1;
}


