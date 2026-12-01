
/* ==== KERNEL32.DLL::GetLastError @ 00401144 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 00401144-00401149
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


