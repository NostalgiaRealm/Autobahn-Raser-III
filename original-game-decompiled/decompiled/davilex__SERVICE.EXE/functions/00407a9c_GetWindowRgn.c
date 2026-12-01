
/* ==== USER32.DLL::GetWindowRgn @ 00407a9c ==== 
 * signature: int __stdcall GetWindowRgn(HWND hWnd, HRGN hRgn)
 * body: 00407a9c-00407aa1
 * thunk to: USER32.DLL::GetWindowRgn
 */

int __stdcall GetWindowRgn(HWND hWnd,HRGN hRgn)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetWindowRgn(hWnd,hRgn);
  return iVar1;
}


