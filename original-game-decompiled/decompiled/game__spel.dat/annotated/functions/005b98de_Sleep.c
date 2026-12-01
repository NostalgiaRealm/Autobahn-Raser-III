
/* ==== KERNEL32.DLL::Sleep @ 005b98de ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 005b98de-005b98e3
 * thunk to: KERNEL32.DLL::Sleep
 */

void Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x005b98de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


