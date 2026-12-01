
/* ==== USER32.DLL::GetDC @ 00407974 ==== 
 * signature: HDC __stdcall GetDC(HWND hWnd)
 * body: 00407974-00407979
 * thunk to: USER32.DLL::GetDC
 */

HDC __stdcall GetDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}


