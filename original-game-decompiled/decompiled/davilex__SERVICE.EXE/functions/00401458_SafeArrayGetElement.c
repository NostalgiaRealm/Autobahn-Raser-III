
/* ==== OLEAUT32.DLL::SafeArrayGetElement @ 00401458 ==== 
 * signature: HRESULT __stdcall SafeArrayGetElement(SAFEARRAY * psa, LONG * rgIndices, void * pv)
 * body: 00401458-0040145d
 * thunk to: OLEAUT32.DLL::SafeArrayGetElement
 */

HRESULT __stdcall SafeArrayGetElement(SAFEARRAY *psa,LONG *rgIndices,void *pv)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayGetElement(psa,rgIndices,pv);
  return HVar1;
}


