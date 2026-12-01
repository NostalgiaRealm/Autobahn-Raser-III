
/* ==== OLEAUT32.DLL::SafeArrayPtrOfIndex @ 00401438 ==== 
 * signature: HRESULT __stdcall SafeArrayPtrOfIndex(SAFEARRAY * psa, LONG * rgIndices, void * * ppvData)
 * body: 00401438-0040143d
 * thunk to: OLEAUT32.DLL::SafeArrayPtrOfIndex
 */

HRESULT __stdcall SafeArrayPtrOfIndex(SAFEARRAY *psa,LONG *rgIndices,void **ppvData)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayPtrOfIndex(psa,rgIndices,ppvData);
  return HVar1;
}


