
/* ==== KERNEL32.DLL::GetLastError @ 004055e0 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 004055e0-004055e5
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


