
/* ==== KERNEL32.DLL::GetNumberOfConsoleInputEvents @ 005b9980 ==== 
 * signature: BOOL __stdcall GetNumberOfConsoleInputEvents(HANDLE hConsoleInput, LPDWORD lpNumberOfEvents)
 * body: 005b9980-005b9985
 * thunk to: KERNEL32.DLL::GetNumberOfConsoleInputEvents
 */

BOOL GetNumberOfConsoleInputEvents(HANDLE hConsoleInput,LPDWORD lpNumberOfEvents)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetNumberOfConsoleInputEvents(hConsoleInput,lpNumberOfEvents);
  return BVar1;
}


