
/* ==== USER32.DLL::GetUpdateRect @ 005b9b9c ==== 
 * signature: BOOL __stdcall GetUpdateRect(HWND hWnd, LPRECT lpRect, BOOL bErase)
 * body: 005b9b9c-005b9ba1
 * thunk to: USER32.DLL::GetUpdateRect
 */

BOOL GetUpdateRect(HWND hWnd,LPRECT lpRect,BOOL bErase)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetUpdateRect(hWnd,lpRect,bErase);
  return BVar1;
}


