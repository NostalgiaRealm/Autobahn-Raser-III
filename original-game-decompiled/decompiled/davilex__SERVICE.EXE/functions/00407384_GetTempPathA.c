
/* ==== KERNEL32.DLL::GetTempPathA @ 00407384 ==== 
 * signature: DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 00407384-00407389
 * thunk to: KERNEL32.DLL::GetTempPathA
 */

DWORD __stdcall GetTempPathA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTempPathA(nBufferLength,lpBuffer);
  return DVar1;
}


