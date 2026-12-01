
/* ==== KERNEL32.DLL::CloseHandle @ 004054c4 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 004054c4-004054c9
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


