
/* ==== KERNEL32.DLL::GetSystemTimeAsFileTime @ 005b9914 ==== 
 * signature: void __stdcall GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
 * body: 005b9914-005b9919
 * thunk to: KERNEL32.DLL::GetSystemTimeAsFileTime
 */

void GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime)

{
                    /* WARNING: Could not recover jumptable at 0x005b9914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemTimeAsFileTime(lpSystemTimeAsFileTime);
  return;
}


