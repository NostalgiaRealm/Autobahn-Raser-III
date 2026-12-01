
/* ==== OLEAUT32.DLL::SafeArrayGetUBound @ 00401440 ==== 
 * signature: HRESULT __stdcall SafeArrayGetUBound(SAFEARRAY * psa, UINT nDim, LONG * plUbound)
 * body: 00401440-00401445
 * thunk to: OLEAUT32.DLL::SafeArrayGetUBound
 */

HRESULT __stdcall SafeArrayGetUBound(SAFEARRAY *psa,UINT nDim,LONG *plUbound)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayGetUBound(psa,nDim,plUbound);
  return HVar1;
}


