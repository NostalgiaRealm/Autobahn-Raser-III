
/* ==== USER32.DLL::IsWindowVisible @ 00407b1c ==== 
 * signature: BOOL __stdcall IsWindowVisible(HWND hWnd)
 * body: 00407b1c-00407b21
 * thunk to: USER32.DLL::IsWindowVisible
 */

BOOL __stdcall IsWindowVisible(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindowVisible(hWnd);
  return BVar1;
}


