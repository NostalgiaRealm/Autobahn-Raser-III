
/* ==== USER32.DLL::GetFocus @ 005b9bb4 ==== 
 * signature: HWND __stdcall GetFocus(void)
 * body: 005b9bb4-005b9bb9
 * thunk to: USER32.DLL::GetFocus
 */

HWND GetFocus(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetFocus();
  return pHVar1;
}


