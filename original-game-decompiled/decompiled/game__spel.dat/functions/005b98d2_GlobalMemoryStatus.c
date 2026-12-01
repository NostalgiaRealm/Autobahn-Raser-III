
/* ==== KERNEL32.DLL::GlobalMemoryStatus @ 005b98d2 ==== 
 * signature: void __stdcall GlobalMemoryStatus(LPMEMORYSTATUS lpBuffer)
 * body: 005b98d2-005b98d7
 * thunk to: KERNEL32.DLL::GlobalMemoryStatus
 */

void GlobalMemoryStatus(LPMEMORYSTATUS lpBuffer)

{
                    /* WARNING: Could not recover jumptable at 0x005b98d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GlobalMemoryStatus(lpBuffer);
  return;
}


