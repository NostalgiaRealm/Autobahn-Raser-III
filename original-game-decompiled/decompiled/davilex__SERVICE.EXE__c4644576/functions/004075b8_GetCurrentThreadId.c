
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 004075b8 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 004075b8-004075bd
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


