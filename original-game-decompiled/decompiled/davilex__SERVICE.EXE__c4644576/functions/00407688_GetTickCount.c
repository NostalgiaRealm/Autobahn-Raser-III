
/* ==== KERNEL32.DLL::GetTickCount @ 00407688 ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 00407688-0040768d
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD __stdcall GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


