
/* ==== KERNEL32.DLL::QueryPerformanceCounter @ 00407750 ==== 
 * signature: BOOL __stdcall QueryPerformanceCounter(LARGE_INTEGER * lpPerformanceCount)
 * body: 00407750-00407755
 * thunk to: KERNEL32.DLL::QueryPerformanceCounter
 */

BOOL __stdcall QueryPerformanceCounter(LARGE_INTEGER *lpPerformanceCount)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = QueryPerformanceCounter(lpPerformanceCount);
  return BVar1;
}


