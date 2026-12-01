
/* ==== KERNEL32.DLL::GetTickCount @ 00407394 ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 00407394-00407399
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD __stdcall GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


