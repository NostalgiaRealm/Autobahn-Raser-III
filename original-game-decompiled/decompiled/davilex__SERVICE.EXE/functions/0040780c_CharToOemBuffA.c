
/* ==== USER32.DLL::CharToOemBuffA @ 0040780c ==== 
 * signature: BOOL __stdcall CharToOemBuffA(LPCSTR lpszSrc, LPSTR lpszDst, DWORD cchDstLength)
 * body: 0040780c-00407811
 * thunk to: USER32.DLL::CharToOemBuffA
 */

BOOL __stdcall CharToOemBuffA(LPCSTR lpszSrc,LPSTR lpszDst,DWORD cchDstLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CharToOemBuffA(lpszSrc,lpszDst,cchDstLength);
  return BVar1;
}


