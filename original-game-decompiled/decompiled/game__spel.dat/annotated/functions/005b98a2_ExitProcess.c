
/* ==== KERNEL32.DLL::ExitProcess @ 005b98a2 ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 005b98a2-005b98a7
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x005b98a2. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}


