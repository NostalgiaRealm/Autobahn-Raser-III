
/* ==== USER32.DLL::DestroyWindow @ 0040788c ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 0040788c-00407891
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040788c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


