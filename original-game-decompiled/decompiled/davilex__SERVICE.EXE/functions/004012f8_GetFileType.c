
/* ==== KERNEL32.DLL::GetFileType @ 004012f8 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 004012f8-004012fd
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD __stdcall GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


