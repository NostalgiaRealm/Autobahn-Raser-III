
/* ==== KERNEL32.DLL::GetTickCount @ 005b9866 ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 005b9866-005b986b
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9866. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


