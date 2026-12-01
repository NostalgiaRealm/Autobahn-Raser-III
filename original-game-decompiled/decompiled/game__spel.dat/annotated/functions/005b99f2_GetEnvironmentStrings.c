
/* ==== KERNEL32.DLL::GetEnvironmentStrings @ 005b99f2 ==== 
 * signature: LPCH __stdcall GetEnvironmentStrings(void)
 * body: 005b99f2-005b99f7
 * thunk to: KERNEL32.DLL::GetEnvironmentStrings
 */

LPCH GetEnvironmentStrings(void)

{
  LPCH pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b99f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetEnvironmentStrings();
  return pCVar1;
}


