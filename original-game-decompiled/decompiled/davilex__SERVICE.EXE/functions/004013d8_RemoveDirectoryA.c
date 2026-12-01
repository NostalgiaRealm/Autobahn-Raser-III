
/* ==== KERNEL32.DLL::RemoveDirectoryA @ 004013d8 ==== 
 * signature: BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
 * body: 004013d8-004013dd
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004013d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}


