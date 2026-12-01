
/* ==== KERNEL32.DLL::GetCommandLineA @ 0040113c ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 0040113c-00401141
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040113c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


