
/* ==== USER32.DLL::GetUpdateRect @ 00407a6c ==== 
 * signature: BOOL __stdcall GetUpdateRect(HWND hWnd, LPRECT lpRect, BOOL bErase)
 * body: 00407a6c-00407a71
 * thunk to: USER32.DLL::GetUpdateRect
 */

BOOL __stdcall GetUpdateRect(HWND hWnd,LPRECT lpRect,BOOL bErase)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetUpdateRect(hWnd,lpRect,bErase);
  return BVar1;
}


