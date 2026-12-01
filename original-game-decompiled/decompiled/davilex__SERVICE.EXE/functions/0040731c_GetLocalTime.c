
/* ==== KERNEL32.DLL::GetLocalTime @ 0040731c ==== 
 * signature: void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
 * body: 0040731c-00407321
 * thunk to: KERNEL32.DLL::GetLocalTime
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x0040731c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLocalTime(lpSystemTime);
  return;
}


