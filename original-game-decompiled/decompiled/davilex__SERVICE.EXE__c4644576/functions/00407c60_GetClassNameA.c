
/* ==== USER32.DLL::GetClassNameA @ 00407c60 ==== 
 * signature: int __stdcall GetClassNameA(HWND hWnd, LPSTR lpClassName, int nMaxCount)
 * body: 00407c60-00407c65
 * thunk to: USER32.DLL::GetClassNameA
 */

int __stdcall GetClassNameA(HWND hWnd,LPSTR lpClassName,int nMaxCount)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetClassNameA(hWnd,lpClassName,nMaxCount);
  return iVar1;
}


