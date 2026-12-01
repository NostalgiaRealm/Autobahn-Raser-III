
/* ==== USER32.DLL::DestroyWindow @ 004055e4 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 004055e4-004055e9
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


