
/* ==== KERNEL32.DLL::GetSystemTime @ 005b9950 ==== 
 * signature: void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)
 * body: 005b9950-005b9955
 * thunk to: KERNEL32.DLL::GetSystemTime
 */

void GetSystemTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x005b9950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemTime(lpSystemTime);
  return;
}


