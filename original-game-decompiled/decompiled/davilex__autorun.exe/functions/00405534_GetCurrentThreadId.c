
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00405534 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00405534-00405539
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


