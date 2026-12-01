
/* ==== USER32.DLL::IsChild @ 00407aec ==== 
 * signature: BOOL __stdcall IsChild(HWND hWndParent, HWND hWnd)
 * body: 00407aec-00407af1
 * thunk to: USER32.DLL::IsChild
 */

BOOL __stdcall IsChild(HWND hWndParent,HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsChild(hWndParent,hWnd);
  return BVar1;
}


