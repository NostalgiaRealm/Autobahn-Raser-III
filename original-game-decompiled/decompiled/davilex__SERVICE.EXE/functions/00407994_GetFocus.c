
/* ==== USER32.DLL::GetFocus @ 00407994 ==== 
 * signature: HWND __stdcall GetFocus(void)
 * body: 00407994-00407999
 * thunk to: USER32.DLL::GetFocus
 */

HWND __stdcall GetFocus(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetFocus();
  return pHVar1;
}


