
/* ==== KERNEL32.DLL::GetCurrentProcess @ 005b98ae ==== 
 * signature: HANDLE __stdcall GetCurrentProcess(void)
 * body: 005b98ae-005b98b3
 * thunk to: KERNEL32.DLL::GetCurrentProcess
 */

HANDLE GetCurrentProcess(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}


