
/* ==== USER32.DLL::DefMDIChildProcA @ 0040785c ==== 
 * signature: LRESULT __stdcall DefMDIChildProcA(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
 * body: 0040785c-00407861
 * thunk to: USER32.DLL::DefMDIChildProcA
 */

LRESULT __stdcall DefMDIChildProcA(HWND hWnd,UINT uMsg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040785c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DefMDIChildProcA(hWnd,uMsg,wParam,lParam);
  return LVar1;
}


