
/* ==== USER32.DLL::SetFocus @ 005b9bae ==== 
 * signature: HWND __stdcall SetFocus(HWND hWnd)
 * body: 005b9bae-005b9bb3
 * thunk to: USER32.DLL::SetFocus
 */

HWND SetFocus(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9bae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetFocus(hWnd);
  return pHVar1;
}


