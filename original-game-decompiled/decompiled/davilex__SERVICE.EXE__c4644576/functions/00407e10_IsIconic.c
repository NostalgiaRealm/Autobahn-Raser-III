
/* ==== USER32.DLL::IsIconic @ 00407e10 ==== 
 * signature: BOOL __stdcall IsIconic(HWND hWnd)
 * body: 00407e10-00407e15
 * thunk to: USER32.DLL::IsIconic
 */

BOOL __stdcall IsIconic(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsIconic(hWnd);
  return BVar1;
}


