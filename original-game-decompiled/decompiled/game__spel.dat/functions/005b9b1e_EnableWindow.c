
/* ==== USER32.DLL::EnableWindow @ 005b9b1e ==== 
 * signature: BOOL __stdcall EnableWindow(HWND hWnd, BOOL bEnable)
 * body: 005b9b1e-005b9b23
 * thunk to: USER32.DLL::EnableWindow
 */

BOOL EnableWindow(HWND hWnd,BOOL bEnable)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnableWindow(hWnd,bEnable);
  return BVar1;
}


