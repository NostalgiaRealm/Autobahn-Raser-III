
/* ==== KERNEL32.DLL::QueryPerformanceFrequency @ 005b988a ==== 
 * signature: BOOL __stdcall QueryPerformanceFrequency(LARGE_INTEGER * lpFrequency)
 * body: 005b988a-005b988f
 * thunk to: KERNEL32.DLL::QueryPerformanceFrequency
 */

BOOL QueryPerformanceFrequency(LARGE_INTEGER *lpFrequency)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b988a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = QueryPerformanceFrequency(lpFrequency);
  return BVar1;
}


