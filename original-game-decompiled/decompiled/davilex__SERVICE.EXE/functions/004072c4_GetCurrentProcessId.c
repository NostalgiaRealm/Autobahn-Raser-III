
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 004072c4 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 004072c4-004072c9
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD __stdcall GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004072c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


