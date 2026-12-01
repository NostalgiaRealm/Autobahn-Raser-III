
/* ==== USER32.DLL::GetWindowTextW @ 00407db0 ==== 
 * signature: int __stdcall GetWindowTextW(HWND hWnd, LPWSTR lpString, int nMaxCount)
 * body: 00407db0-00407db5
 * thunk to: USER32.DLL::GetWindowTextW
 */

int __stdcall GetWindowTextW(HWND hWnd,LPWSTR lpString,int nMaxCount)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetWindowTextW(hWnd,lpString,nMaxCount);
  return iVar1;
}


