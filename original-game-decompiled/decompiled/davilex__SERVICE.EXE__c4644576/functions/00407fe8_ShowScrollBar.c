
/* ==== USER32.DLL::ShowScrollBar @ 00407fe8 ==== 
 * signature: BOOL __stdcall ShowScrollBar(HWND hWnd, int wBar, BOOL bShow)
 * body: 00407fe8-00407fed
 * thunk to: USER32.DLL::ShowScrollBar
 */

BOOL __stdcall ShowScrollBar(HWND hWnd,int wBar,BOOL bShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowScrollBar(hWnd,wBar,bShow);
  return BVar1;
}


