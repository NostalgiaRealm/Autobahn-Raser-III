
/* ==== USER32.DLL::GetWindowDC @ 00407d90 ==== 
 * signature: HDC __stdcall GetWindowDC(HWND hWnd)
 * body: 00407d90-00407d95
 * thunk to: USER32.DLL::GetWindowDC
 */

HDC __stdcall GetWindowDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetWindowDC(hWnd);
  return pHVar1;
}


