
/* ==== KERNEL32.DLL::FindClose @ 00405514 ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 00405514-00405519
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL __stdcall FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}


