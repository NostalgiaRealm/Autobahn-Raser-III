
/* ==== KERNEL32.DLL::GetCommandLineA @ 00401328 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 00401328-0040132d
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR __stdcall GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


