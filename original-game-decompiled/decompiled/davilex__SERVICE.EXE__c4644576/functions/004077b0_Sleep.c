
/* ==== KERNEL32.DLL::Sleep @ 004077b0 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 004077b0-004077b5
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x004077b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


