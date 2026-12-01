
/* ==== KERNEL32.DLL::GetFileType @ 005b9962 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 005b9962-005b9967
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


