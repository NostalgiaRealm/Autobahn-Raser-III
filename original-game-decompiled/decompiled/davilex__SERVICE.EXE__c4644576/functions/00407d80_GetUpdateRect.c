
/* ==== USER32.DLL::GetUpdateRect @ 00407d80 ==== 
 * signature: BOOL __stdcall GetUpdateRect(HWND hWnd, LPRECT lpRect, BOOL bErase)
 * body: 00407d80-00407d85
 * thunk to: USER32.DLL::GetUpdateRect
 */

BOOL __stdcall GetUpdateRect(HWND hWnd,LPRECT lpRect,BOOL bErase)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetUpdateRect(hWnd,lpRect,bErase);
  return BVar1;
}


