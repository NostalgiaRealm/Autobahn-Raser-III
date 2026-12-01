
/* ==== KERNEL32.DLL::QueryPerformanceFrequency @ 0040746c ==== 
 * signature: BOOL __stdcall QueryPerformanceFrequency(LARGE_INTEGER * lpFrequency)
 * body: 0040746c-00407471
 * thunk to: KERNEL32.DLL::QueryPerformanceFrequency
 */

BOOL __stdcall QueryPerformanceFrequency(LARGE_INTEGER *lpFrequency)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040746c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = QueryPerformanceFrequency(lpFrequency);
  return BVar1;
}


