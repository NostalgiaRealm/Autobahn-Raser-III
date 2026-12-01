
/* ==== USER32.DLL::IsWindow @ 00407b0c ==== 
 * signature: BOOL __stdcall IsWindow(HWND hWnd)
 * body: 00407b0c-00407b11
 * thunk to: USER32.DLL::IsWindow
 */

BOOL __stdcall IsWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindow(hWnd);
  return BVar1;
}


