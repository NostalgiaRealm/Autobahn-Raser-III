
/* ==== KERNEL32.DLL::CloseHandle @ 004010ac ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 004010ac-004010b1
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004010ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


