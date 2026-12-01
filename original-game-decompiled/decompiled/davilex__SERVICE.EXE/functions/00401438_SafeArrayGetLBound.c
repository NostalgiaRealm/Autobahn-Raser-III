
/* ==== OLEAUT32.DLL::SafeArrayGetLBound @ 00401438 ==== 
 * signature: HRESULT __stdcall SafeArrayGetLBound(SAFEARRAY * psa, UINT nDim, LONG * plLbound)
 * body: 00401438-0040143d
 * thunk to: OLEAUT32.DLL::SafeArrayGetLBound
 */

HRESULT __stdcall SafeArrayGetLBound(SAFEARRAY *psa,UINT nDim,LONG *plLbound)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayGetLBound(psa,nDim,plLbound);
  return HVar1;
}


