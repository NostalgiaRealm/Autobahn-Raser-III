
/* ==== KERNEL32.DLL::GetCurrentDirectoryA @ 004075a8 ==== 
 * signature: DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 004075a8-004075ad
 * thunk to: KERNEL32.DLL::GetCurrentDirectoryA
 */

DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentDirectoryA(nBufferLength,lpBuffer);
  return DVar1;
}


