
/* ==== USER32.DLL::SetMenu @ 00407c4c ==== 
 * signature: BOOL __stdcall SetMenu(HWND hWnd, HMENU hMenu)
 * body: 00407c4c-00407c51
 * thunk to: USER32.DLL::SetMenu
 */

BOOL __stdcall SetMenu(HWND hWnd,HMENU hMenu)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetMenu(hWnd,hMenu);
  return BVar1;
}


