
/* ==== KERNEL32.DLL::GetSystemTime @ 00401300 ==== 
 * signature: void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)
 * body: 00401300-00401305
 * thunk to: KERNEL32.DLL::GetSystemTime
 */

void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x00401300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemTime(lpSystemTime);
  return;
}


