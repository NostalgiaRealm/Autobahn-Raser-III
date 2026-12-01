
/* ==== USER32.DLL::SetMenu @ 00407f70 ==== 
 * signature: BOOL __stdcall SetMenu(HWND hWnd, HMENU hMenu)
 * body: 00407f70-00407f75
 * thunk to: USER32.DLL::SetMenu
 */

BOOL __stdcall SetMenu(HWND hWnd,HMENU hMenu)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetMenu(hWnd,hMenu);
  return BVar1;
}


