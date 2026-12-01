
/* ==== USER32.DLL::GetLastActivePopup @ 00407ce8 ==== 
 * signature: HWND __stdcall GetLastActivePopup(HWND hWnd)
 * body: 00407ce8-00407ced
 * thunk to: USER32.DLL::GetLastActivePopup
 */

HWND __stdcall GetLastActivePopup(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetLastActivePopup(hWnd);
  return pHVar1;
}


