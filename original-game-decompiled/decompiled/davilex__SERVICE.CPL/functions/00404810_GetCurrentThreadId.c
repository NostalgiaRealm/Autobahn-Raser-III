
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00404810 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00404810-00404815
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


