
/* ==== OLEAUT32.DLL::SafeArrayCreate @ 00401430 ==== 
 * signature: SAFEARRAY * __stdcall SafeArrayCreate(VARTYPE vt, UINT cDims, SAFEARRAYBOUND * rgsabound)
 * body: 00401430-00401435
 * thunk to: OLEAUT32.DLL::SafeArrayCreate
 */

SAFEARRAY * __stdcall SafeArrayCreate(VARTYPE vt,UINT cDims,SAFEARRAYBOUND *rgsabound)

{
  SAFEARRAY *pSVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = SafeArrayCreate(vt,cDims,rgsabound);
  return pSVar1;
}


