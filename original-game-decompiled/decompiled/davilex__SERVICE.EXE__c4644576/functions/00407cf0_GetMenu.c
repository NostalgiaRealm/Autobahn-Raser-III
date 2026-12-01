
/* ==== USER32.DLL::GetMenu @ 00407cf0 ==== 
 * signature: HMENU __stdcall GetMenu(HWND hWnd)
 * body: 00407cf0-00407cf5
 * thunk to: USER32.DLL::GetMenu
 */

HMENU __stdcall GetMenu(HWND hWnd)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetMenu(hWnd);
  return pHVar1;
}


