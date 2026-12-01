
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 004072cc ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 004072cc-004072d1
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004072cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


