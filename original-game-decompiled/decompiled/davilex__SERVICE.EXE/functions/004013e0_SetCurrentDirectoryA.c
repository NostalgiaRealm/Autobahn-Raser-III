
/* ==== KERNEL32.DLL::SetCurrentDirectoryA @ 004013e0 ==== 
 * signature: BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
 * body: 004013e0-004013e5
 * thunk to: KERNEL32.DLL::SetCurrentDirectoryA
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004013e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1;
}


