
/* ==== KERNEL32.DLL::ExitProcess @ 00401104 ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 00401104-00401109
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void __stdcall ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00401104. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}


