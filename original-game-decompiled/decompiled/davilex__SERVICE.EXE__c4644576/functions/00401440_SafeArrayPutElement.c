
/* ==== OLEAUT32.DLL::SafeArrayPutElement @ 00401440 ==== 
 * signature: HRESULT __stdcall SafeArrayPutElement(SAFEARRAY * psa, LONG * rgIndices, void * pv)
 * body: 00401440-00401445
 * thunk to: OLEAUT32.DLL::SafeArrayPutElement
 */

HRESULT __stdcall SafeArrayPutElement(SAFEARRAY *psa,LONG *rgIndices,void *pv)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayPutElement(psa,rgIndices,pv);
  return HVar1;
}


