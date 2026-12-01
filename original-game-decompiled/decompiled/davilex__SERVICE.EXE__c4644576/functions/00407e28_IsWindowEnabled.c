
/* ==== USER32.DLL::IsWindowEnabled @ 00407e28 ==== 
 * signature: BOOL __stdcall IsWindowEnabled(HWND hWnd)
 * body: 00407e28-00407e2d
 * thunk to: USER32.DLL::IsWindowEnabled
 */

BOOL __stdcall IsWindowEnabled(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindowEnabled(hWnd);
  return BVar1;
}


