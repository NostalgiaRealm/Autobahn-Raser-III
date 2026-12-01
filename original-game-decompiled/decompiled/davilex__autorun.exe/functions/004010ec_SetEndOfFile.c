
/* ==== KERNEL32.DLL::SetEndOfFile @ 004010ec ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 004010ec-004010f1
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


