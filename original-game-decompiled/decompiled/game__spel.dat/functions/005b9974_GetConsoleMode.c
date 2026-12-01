
/* ==== KERNEL32.DLL::GetConsoleMode @ 005b9974 ==== 
 * signature: BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
 * body: 005b9974-005b9979
 * thunk to: KERNEL32.DLL::GetConsoleMode
 */

BOOL GetConsoleMode(HANDLE hConsoleHandle,LPDWORD lpMode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetConsoleMode(hConsoleHandle,lpMode);
  return BVar1;
}


