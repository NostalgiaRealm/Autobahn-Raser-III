
/* ==== USER32.DLL::GetDC @ 005b9bde ==== 
 * signature: HDC __stdcall GetDC(HWND hWnd)
 * body: 005b9bde-005b9be3
 * thunk to: USER32.DLL::GetDC
 */

HDC GetDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9bde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}


