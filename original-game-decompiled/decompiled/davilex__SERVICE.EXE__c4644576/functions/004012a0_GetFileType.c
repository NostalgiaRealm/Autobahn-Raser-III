
/* ==== KERNEL32.DLL::GetFileType @ 004012a0 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 004012a0-004012a5
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD __stdcall GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


