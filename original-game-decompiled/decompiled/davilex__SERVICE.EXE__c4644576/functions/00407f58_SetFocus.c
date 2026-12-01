
/* ==== USER32.DLL::SetFocus @ 00407f58 ==== 
 * signature: HWND __stdcall SetFocus(HWND hWnd)
 * body: 00407f58-00407f5d
 * thunk to: USER32.DLL::SetFocus
 */

HWND __stdcall SetFocus(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetFocus(hWnd);
  return pHVar1;
}


