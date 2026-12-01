
/* ==== KERNEL32.DLL::GetVersion @ 005b9932 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 005b9932-005b9937
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


