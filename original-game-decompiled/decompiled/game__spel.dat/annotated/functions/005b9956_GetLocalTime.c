
/* ==== KERNEL32.DLL::GetLocalTime @ 005b9956 ==== 
 * signature: void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
 * body: 005b9956-005b995b
 * thunk to: KERNEL32.DLL::GetLocalTime
 */

void GetLocalTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x005b9956. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLocalTime(lpSystemTime);
  return;
}


