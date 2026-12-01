
/* ==== USER32.DLL::UpdateWindow @ 005b9b4e ==== 
 * signature: BOOL __stdcall UpdateWindow(HWND hWnd)
 * body: 005b9b4e-005b9b53
 * thunk to: USER32.DLL::UpdateWindow
 */

BOOL UpdateWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UpdateWindow(hWnd);
  return BVar1;
}


