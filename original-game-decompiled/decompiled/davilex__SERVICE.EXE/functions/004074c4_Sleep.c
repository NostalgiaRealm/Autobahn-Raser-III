
/* ==== KERNEL32.DLL::Sleep @ 004074c4 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 004074c4-004074c9
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x004074c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


