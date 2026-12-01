
/* ==== USER32.DLL::GetSystemMenu @ 00407d68 ==== 
 * signature: HMENU __stdcall GetSystemMenu(HWND hWnd, BOOL bRevert)
 * body: 00407d68-00407d6d
 * thunk to: USER32.DLL::GetSystemMenu
 */

HMENU __stdcall GetSystemMenu(HWND hWnd,BOOL bRevert)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetSystemMenu(hWnd,bRevert);
  return pHVar1;
}


