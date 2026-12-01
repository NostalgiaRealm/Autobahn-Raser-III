
/* ==== USER32.DLL::ShowScrollBar @ 00407ccc ==== 
 * signature: BOOL __stdcall ShowScrollBar(HWND hWnd, int wBar, BOOL bShow)
 * body: 00407ccc-00407cd1
 * thunk to: USER32.DLL::ShowScrollBar
 */

BOOL __stdcall ShowScrollBar(HWND hWnd,int wBar,BOOL bShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowScrollBar(hWnd,wBar,bShow);
  return BVar1;
}


