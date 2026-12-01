
/* ==== KERNEL32.DLL::QueryPerformanceCounter @ 005b9890 ==== 
 * signature: BOOL __stdcall QueryPerformanceCounter(LARGE_INTEGER * lpPerformanceCount)
 * body: 005b9890-005b9895
 * thunk to: KERNEL32.DLL::QueryPerformanceCounter
 */

BOOL QueryPerformanceCounter(LARGE_INTEGER *lpPerformanceCount)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = QueryPerformanceCounter(lpPerformanceCount);
  return BVar1;
}


