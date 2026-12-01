
/* ==== USER32.DLL::OemToCharA @ 00407b7c ==== 
 * signature: BOOL __stdcall OemToCharA(LPCSTR pSrc, LPSTR pDst)
 * body: 00407b7c-00407b81
 * thunk to: USER32.DLL::OemToCharA
 */

BOOL __stdcall OemToCharA(LPCSTR pSrc,LPSTR pDst)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OemToCharA(pSrc,pDst);
  return BVar1;
}


