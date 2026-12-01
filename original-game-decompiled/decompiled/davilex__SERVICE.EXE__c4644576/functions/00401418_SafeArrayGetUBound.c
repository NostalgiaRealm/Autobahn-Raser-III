
/* ==== OLEAUT32.DLL::SafeArrayGetUBound @ 00401418 ==== 
 * signature: HRESULT __stdcall SafeArrayGetUBound(SAFEARRAY * psa, UINT nDim, LONG * plUbound)
 * body: 00401418-0040141d
 * thunk to: OLEAUT32.DLL::SafeArrayGetUBound
 */

HRESULT __stdcall SafeArrayGetUBound(SAFEARRAY *psa,UINT nDim,LONG *plUbound)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayGetUBound(psa,nDim,plUbound);
  return HVar1;
}


