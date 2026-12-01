
/* ==== KERNEL32.DLL::GetCommandLineA @ 0040111c ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 0040111c-00401121
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040111c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


