
/* ==== USER32.DLL::UpdateWindow @ 00408028 ==== 
 * signature: BOOL __stdcall UpdateWindow(HWND hWnd)
 * body: 00408028-0040802d
 * thunk to: USER32.DLL::UpdateWindow
 */

BOOL __stdcall UpdateWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00408028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UpdateWindow(hWnd);
  return BVar1;
}


