
/* ==== KERNEL32.DLL::GlobalMemoryStatus @ 004073f4 ==== 
 * signature: void __stdcall GlobalMemoryStatus(LPMEMORYSTATUS lpBuffer)
 * body: 004073f4-004073f9
 * thunk to: KERNEL32.DLL::GlobalMemoryStatus
 */

void __stdcall GlobalMemoryStatus(LPMEMORYSTATUS lpBuffer)

{
                    /* WARNING: Could not recover jumptable at 0x004073f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GlobalMemoryStatus(lpBuffer);
  return;
}


