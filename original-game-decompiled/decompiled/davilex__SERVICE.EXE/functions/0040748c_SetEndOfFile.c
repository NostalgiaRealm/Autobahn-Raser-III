
/* ==== KERNEL32.DLL::SetEndOfFile @ 0040748c ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 0040748c-00407491
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040748c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


