
/* ==== USER32.DLL::DestroyWindow @ 005b9bf0 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 005b9bf0-005b9bf5
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


