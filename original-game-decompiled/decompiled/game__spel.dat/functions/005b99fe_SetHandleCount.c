
/* ==== KERNEL32.DLL::SetHandleCount @ 005b99fe ==== 
 * signature: UINT __stdcall SetHandleCount(UINT uNumber)
 * body: 005b99fe-005b9a03
 * thunk to: KERNEL32.DLL::SetHandleCount
 */

UINT SetHandleCount(UINT uNumber)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b99fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetHandleCount(uNumber);
  return UVar1;
}


