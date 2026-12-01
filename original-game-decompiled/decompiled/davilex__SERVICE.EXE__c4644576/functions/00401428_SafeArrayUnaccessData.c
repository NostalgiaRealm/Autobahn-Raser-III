
/* ==== OLEAUT32.DLL::SafeArrayUnaccessData @ 00401428 ==== 
 * signature: HRESULT __stdcall SafeArrayUnaccessData(SAFEARRAY * psa)
 * body: 00401428-0040142d
 * thunk to: OLEAUT32.DLL::SafeArrayUnaccessData
 */

HRESULT __stdcall SafeArrayUnaccessData(SAFEARRAY *psa)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayUnaccessData(psa);
  return HVar1;
}


