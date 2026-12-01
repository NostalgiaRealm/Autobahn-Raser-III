
/* ==== KERNEL32.DLL::SetEvent @ 0040749c ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 0040749c-004074a1
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL __stdcall SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040749c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}


