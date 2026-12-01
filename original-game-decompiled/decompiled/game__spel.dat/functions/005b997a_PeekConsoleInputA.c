
/* ==== KERNEL32.DLL::PeekConsoleInputA @ 005b997a ==== 
 * signature: BOOL __stdcall PeekConsoleInputA(HANDLE hConsoleInput, PINPUT_RECORD lpBuffer, DWORD nLength, LPDWORD lpNumberOfEventsRead)
 * body: 005b997a-005b997f
 * thunk to: KERNEL32.DLL::PeekConsoleInputA
 */

BOOL PeekConsoleInputA(HANDLE hConsoleInput,PINPUT_RECORD lpBuffer,DWORD nLength,
                      LPDWORD lpNumberOfEventsRead)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b997a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PeekConsoleInputA(hConsoleInput,lpBuffer,nLength,lpNumberOfEventsRead);
  return BVar1;
}


