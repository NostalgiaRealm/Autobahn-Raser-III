
/* ==== OLEAUT32.DLL::SafeArrayGetElement @ 00401430 ==== 
 * signature: HRESULT __stdcall SafeArrayGetElement(SAFEARRAY * psa, LONG * rgIndices, void * pv)
 * body: 00401430-00401435
 * thunk to: OLEAUT32.DLL::SafeArrayGetElement
 */

HRESULT __stdcall SafeArrayGetElement(SAFEARRAY *psa,LONG *rgIndices,void *pv)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayGetElement(psa,rgIndices,pv);
  return HVar1;
}


