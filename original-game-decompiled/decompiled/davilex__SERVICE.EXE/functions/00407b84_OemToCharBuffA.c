
/* ==== USER32.DLL::OemToCharBuffA @ 00407b84 ==== 
 * signature: BOOL __stdcall OemToCharBuffA(LPCSTR lpszSrc, LPSTR lpszDst, DWORD cchDstLength)
 * body: 00407b84-00407b89
 * thunk to: USER32.DLL::OemToCharBuffA
 */

BOOL __stdcall OemToCharBuffA(LPCSTR lpszSrc,LPSTR lpszDst,DWORD cchDstLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OemToCharBuffA(lpszSrc,lpszDst,cchDstLength);
  return BVar1;
}


