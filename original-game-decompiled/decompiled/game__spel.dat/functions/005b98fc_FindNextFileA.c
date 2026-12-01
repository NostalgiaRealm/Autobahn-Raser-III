
/* ==== KERNEL32.DLL::FindNextFileA @ 005b98fc ==== 
 * signature: BOOL __stdcall FindNextFileA(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
 * body: 005b98fc-005b9901
 * thunk to: KERNEL32.DLL::FindNextFileA
 */

BOOL FindNextFileA(HANDLE hFindFile,LPWIN32_FIND_DATAA lpFindFileData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindNextFileA(hFindFile,lpFindFileData);
  return BVar1;
}


