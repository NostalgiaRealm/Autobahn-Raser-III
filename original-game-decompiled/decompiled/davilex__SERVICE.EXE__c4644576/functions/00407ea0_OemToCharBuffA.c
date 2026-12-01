
/* ==== USER32.DLL::OemToCharBuffA @ 00407ea0 ==== 
 * signature: BOOL __stdcall OemToCharBuffA(LPCSTR lpszSrc, LPSTR lpszDst, DWORD cchDstLength)
 * body: 00407ea0-00407ea5
 * thunk to: USER32.DLL::OemToCharBuffA
 */

BOOL __stdcall OemToCharBuffA(LPCSTR lpszSrc,LPSTR lpszDst,DWORD cchDstLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OemToCharBuffA(lpszSrc,lpszDst,cchDstLength);
  return BVar1;
}


