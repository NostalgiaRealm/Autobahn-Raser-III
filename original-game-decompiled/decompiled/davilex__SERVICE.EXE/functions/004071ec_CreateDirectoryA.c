
/* ==== KERNEL32.DLL::CreateDirectoryA @ 004071ec ==== 
 * signature: BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
 * body: 004071ec-004071f1
 * thunk to: KERNEL32.DLL::CreateDirectoryA
 */

BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName,LPSECURITY_ATTRIBUTES lpSecurityAttributes)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004071ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CreateDirectoryA(lpPathName,lpSecurityAttributes);
  return BVar1;
}


