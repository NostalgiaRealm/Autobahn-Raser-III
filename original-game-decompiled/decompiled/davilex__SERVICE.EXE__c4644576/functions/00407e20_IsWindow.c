
/* ==== USER32.DLL::IsWindow @ 00407e20 ==== 
 * signature: BOOL __stdcall IsWindow(HWND hWnd)
 * body: 00407e20-00407e25
 * thunk to: USER32.DLL::IsWindow
 */

BOOL __stdcall IsWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindow(hWnd);
  return BVar1;
}


