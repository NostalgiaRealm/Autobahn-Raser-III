
/* ==== KERNEL32.DLL::GetTempPathA @ 00407678 ==== 
 * signature: DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 00407678-0040767d
 * thunk to: KERNEL32.DLL::GetTempPathA
 */

DWORD __stdcall GetTempPathA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTempPathA(nBufferLength,lpBuffer);
  return DVar1;
}


