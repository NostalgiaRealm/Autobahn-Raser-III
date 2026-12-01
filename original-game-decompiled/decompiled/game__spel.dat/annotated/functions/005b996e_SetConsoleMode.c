
/* ==== KERNEL32.DLL::SetConsoleMode @ 005b996e ==== 
 * signature: BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
 * body: 005b996e-005b9973
 * thunk to: KERNEL32.DLL::SetConsoleMode
 */

BOOL SetConsoleMode(HANDLE hConsoleHandle,DWORD dwMode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b996e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetConsoleMode(hConsoleHandle,dwMode);
  return BVar1;
}


