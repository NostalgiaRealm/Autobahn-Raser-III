
/* ==== OLEAUT32.DLL::SafeArrayAccessData @ 00401420 ==== 
 * signature: HRESULT __stdcall SafeArrayAccessData(SAFEARRAY * psa, void * * ppvData)
 * body: 00401420-00401425
 * thunk to: OLEAUT32.DLL::SafeArrayAccessData
 */

HRESULT __stdcall SafeArrayAccessData(SAFEARRAY *psa,void **ppvData)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayAccessData(psa,ppvData);
  return HVar1;
}


