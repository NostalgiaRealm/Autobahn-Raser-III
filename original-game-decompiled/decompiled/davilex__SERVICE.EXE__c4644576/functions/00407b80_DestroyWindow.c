
/* ==== USER32.DLL::DestroyWindow @ 00407b80 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00407b80-00407b85
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


