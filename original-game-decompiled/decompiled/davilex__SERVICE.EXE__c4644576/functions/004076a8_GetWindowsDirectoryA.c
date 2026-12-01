
/* ==== KERNEL32.DLL::GetWindowsDirectoryA @ 004076a8 ==== 
 * signature: UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
 * body: 004076a8-004076ad
 * thunk to: KERNEL32.DLL::GetWindowsDirectoryA
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004076a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetWindowsDirectoryA(lpBuffer,uSize);
  return UVar1;
}


