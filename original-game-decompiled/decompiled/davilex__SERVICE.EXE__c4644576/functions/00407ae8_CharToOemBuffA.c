
/* ==== USER32.DLL::CharToOemBuffA @ 00407ae8 ==== 
 * signature: BOOL __stdcall CharToOemBuffA(LPCSTR lpszSrc, LPSTR lpszDst, DWORD cchDstLength)
 * body: 00407ae8-00407aed
 * thunk to: USER32.DLL::CharToOemBuffA
 */

BOOL __stdcall CharToOemBuffA(LPCSTR lpszSrc,LPSTR lpszDst,DWORD cchDstLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CharToOemBuffA(lpszSrc,lpszDst,cchDstLength);
  return BVar1;
}


