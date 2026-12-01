
/* ==== USER32.DLL::ChildWindowFromPoint @ 00407b00 ==== 
 * signature: HWND __stdcall ChildWindowFromPoint(HWND hWndParent, POINT Point)
 * body: 00407b00-00407b05
 * thunk to: USER32.DLL::ChildWindowFromPoint
 */

HWND __stdcall ChildWindowFromPoint(HWND hWndParent,POINT Point)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = ChildWindowFromPoint(hWndParent,Point);
  return pHVar1;
}


