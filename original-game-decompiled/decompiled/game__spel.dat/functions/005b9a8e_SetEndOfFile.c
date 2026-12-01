
/* ==== KERNEL32.DLL::SetEndOfFile @ 005b9a8e ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 005b9a8e-005b9a93
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


