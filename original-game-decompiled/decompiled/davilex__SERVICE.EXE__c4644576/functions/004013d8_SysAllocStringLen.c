
/* ==== OLEAUT32.DLL::SysAllocStringLen @ 004013d8 ==== 
 * signature: BSTR __stdcall SysAllocStringLen(OLECHAR * strIn, UINT ui)
 * body: 004013d8-004013dd
 * thunk to: OLEAUT32.DLL::SysAllocStringLen
 */

BSTR __stdcall SysAllocStringLen(OLECHAR *strIn,UINT ui)

{
  BSTR pOVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004013d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pOVar1 = SysAllocStringLen(strIn,ui);
  return pOVar1;
}


