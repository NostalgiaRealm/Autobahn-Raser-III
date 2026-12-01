
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 004047c4 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 004047c4-004047c9
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


