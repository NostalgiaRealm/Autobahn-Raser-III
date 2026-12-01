
/* ==== KERNEL32.DLL::GetVersion @ 00407690 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 00407690-00407695
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD __stdcall GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


