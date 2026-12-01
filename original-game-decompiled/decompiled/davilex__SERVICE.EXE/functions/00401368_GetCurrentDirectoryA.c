
/* ==== KERNEL32.DLL::GetCurrentDirectoryA @ 00401368 ==== 
 * signature: DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 00401368-0040136d
 * thunk to: KERNEL32.DLL::GetCurrentDirectoryA
 */

DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentDirectoryA(nBufferLength,lpBuffer);
  return DVar1;
}


