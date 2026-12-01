
/* ==== OLEAUT32.DLL::SysStringLen @ 004011ec ==== 
 * signature: UINT __stdcall SysStringLen(BSTR param_1)
 * body: 004011ec-004011f1
 * thunk to: OLEAUT32.DLL::SysStringLen
 */

UINT __stdcall SysStringLen(BSTR param_1)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SysStringLen(param_1);
  return UVar1;
}


