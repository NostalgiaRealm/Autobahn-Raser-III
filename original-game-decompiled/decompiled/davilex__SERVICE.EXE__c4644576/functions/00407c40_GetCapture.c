
/* ==== USER32.DLL::GetCapture @ 00407c40 ==== 
 * signature: HWND __stdcall GetCapture(void)
 * body: 00407c40-00407c45
 * thunk to: USER32.DLL::GetCapture
 */

HWND __stdcall GetCapture(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetCapture();
  return pHVar1;
}


