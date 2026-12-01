
/* ==== USER32.DLL::SetActiveWindow @ 00407f30 ==== 
 * signature: HWND __stdcall SetActiveWindow(HWND hWnd)
 * body: 00407f30-00407f35
 * thunk to: USER32.DLL::SetActiveWindow
 */

HWND __stdcall SetActiveWindow(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetActiveWindow(hWnd);
  return pHVar1;
}


