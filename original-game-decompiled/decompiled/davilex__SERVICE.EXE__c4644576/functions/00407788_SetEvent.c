
/* ==== KERNEL32.DLL::SetEvent @ 00407788 ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 00407788-0040778d
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL __stdcall SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}


