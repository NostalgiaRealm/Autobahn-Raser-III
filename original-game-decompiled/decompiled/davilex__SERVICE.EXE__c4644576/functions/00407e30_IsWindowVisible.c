
/* ==== USER32.DLL::IsWindowVisible @ 00407e30 ==== 
 * signature: BOOL __stdcall IsWindowVisible(HWND hWnd)
 * body: 00407e30-00407e35
 * thunk to: USER32.DLL::IsWindowVisible
 */

BOOL __stdcall IsWindowVisible(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindowVisible(hWnd);
  return BVar1;
}


