
/* ==== USER32.DLL::GetMenu @ 004079dc ==== 
 * signature: HMENU __stdcall GetMenu(HWND hWnd)
 * body: 004079dc-004079e1
 * thunk to: USER32.DLL::GetMenu
 */

HMENU __stdcall GetMenu(HWND hWnd)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetMenu(hWnd);
  return pHVar1;
}


