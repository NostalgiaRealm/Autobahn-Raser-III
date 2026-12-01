
/* ==== KERNEL32.DLL::GlobalMemoryStatus @ 004076e0 ==== 
 * signature: void __stdcall GlobalMemoryStatus(LPMEMORYSTATUS lpBuffer)
 * body: 004076e0-004076e5
 * thunk to: KERNEL32.DLL::GlobalMemoryStatus
 */

void __stdcall GlobalMemoryStatus(LPMEMORYSTATUS lpBuffer)

{
                    /* WARNING: Could not recover jumptable at 0x004076e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GlobalMemoryStatus(lpBuffer);
  return;
}


