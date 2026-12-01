
/* ==== USER32.DLL::GetWindowDC @ 00407a7c ==== 
 * signature: HDC __stdcall GetWindowDC(HWND hWnd)
 * body: 00407a7c-00407a81
 * thunk to: USER32.DLL::GetWindowDC
 */

HDC __stdcall GetWindowDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetWindowDC(hWnd);
  return pHVar1;
}


