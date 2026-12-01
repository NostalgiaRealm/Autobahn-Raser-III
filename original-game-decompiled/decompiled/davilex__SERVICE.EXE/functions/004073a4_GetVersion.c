
/* ==== KERNEL32.DLL::GetVersion @ 004073a4 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 004073a4-004073a9
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD __stdcall GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004073a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


