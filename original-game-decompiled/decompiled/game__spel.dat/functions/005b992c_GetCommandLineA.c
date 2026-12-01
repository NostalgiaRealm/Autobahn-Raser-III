
/* ==== KERNEL32.DLL::GetCommandLineA @ 005b992c ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 005b992c-005b9931
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b992c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


