
/* ==== USER32.DLL::GetParent @ 00407d30 ==== 
 * signature: HWND __stdcall GetParent(HWND hWnd)
 * body: 00407d30-00407d35
 * thunk to: USER32.DLL::GetParent
 */

HWND __stdcall GetParent(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetParent(hWnd);
  return pHVar1;
}


