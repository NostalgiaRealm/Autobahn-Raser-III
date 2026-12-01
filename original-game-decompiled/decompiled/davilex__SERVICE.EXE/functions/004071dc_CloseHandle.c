
/* ==== KERNEL32.DLL::CloseHandle @ 004071dc ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 004071dc-004071e1
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004071dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


