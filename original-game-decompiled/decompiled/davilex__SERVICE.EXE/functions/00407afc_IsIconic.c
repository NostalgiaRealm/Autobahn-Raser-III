
/* ==== USER32.DLL::IsIconic @ 00407afc ==== 
 * signature: BOOL __stdcall IsIconic(HWND hWnd)
 * body: 00407afc-00407b01
 * thunk to: USER32.DLL::IsIconic
 */

BOOL __stdcall IsIconic(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsIconic(hWnd);
  return BVar1;
}


