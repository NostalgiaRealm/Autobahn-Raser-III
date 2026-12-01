
/* ==== KERNEL32.DLL::GetLastError @ 00407314 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00407314-00407319
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


