
/* ==== KERNEL32.DLL::FlushFileBuffers @ 005b9a2e ==== 
 * signature: BOOL __stdcall FlushFileBuffers(HANDLE hFile)
 * body: 005b9a2e-005b9a33
 * thunk to: KERNEL32.DLL::FlushFileBuffers
 */

BOOL FlushFileBuffers(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FlushFileBuffers(hFile);
  return BVar1;
}


