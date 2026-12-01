
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 004055d0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 004055d0-004055d5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


