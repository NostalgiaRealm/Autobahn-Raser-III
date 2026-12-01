
/* ==== USER32.DLL::GetLastActivePopup @ 004079d4 ==== 
 * signature: HWND __stdcall GetLastActivePopup(HWND hWnd)
 * body: 004079d4-004079d9
 * thunk to: USER32.DLL::GetLastActivePopup
 */

HWND __stdcall GetLastActivePopup(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetLastActivePopup(hWnd);
  return pHVar1;
}


