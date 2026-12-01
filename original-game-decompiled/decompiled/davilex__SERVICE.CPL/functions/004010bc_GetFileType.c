
/* ==== KERNEL32.DLL::GetFileType @ 004010bc ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 004010bc-004010c1
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD __stdcall GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


