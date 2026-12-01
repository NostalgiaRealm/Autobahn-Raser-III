
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 004075b0 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 004075b0-004075b5
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD __stdcall GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


