
/* ==== KERNEL32.DLL::GetLastError @ 005b98f6 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 005b98f6-005b98fb
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


