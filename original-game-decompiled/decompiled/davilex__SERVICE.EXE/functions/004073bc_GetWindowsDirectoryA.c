
/* ==== KERNEL32.DLL::GetWindowsDirectoryA @ 004073bc ==== 
 * signature: UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
 * body: 004073bc-004073c1
 * thunk to: KERNEL32.DLL::GetWindowsDirectoryA
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004073bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetWindowsDirectoryA(lpBuffer,uSize);
  return UVar1;
}


