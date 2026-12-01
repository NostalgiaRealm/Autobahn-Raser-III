
/* ==== KERNEL32.DLL::QueryPerformanceFrequency @ 00407758 ==== 
 * signature: BOOL __stdcall QueryPerformanceFrequency(LARGE_INTEGER * lpFrequency)
 * body: 00407758-0040775d
 * thunk to: KERNEL32.DLL::QueryPerformanceFrequency
 */

BOOL __stdcall QueryPerformanceFrequency(LARGE_INTEGER *lpFrequency)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = QueryPerformanceFrequency(lpFrequency);
  return BVar1;
}


