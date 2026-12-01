
/* ==== KERNEL32.DLL::FindClose @ 005b987e ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 005b987e-005b9883
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b987e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}


