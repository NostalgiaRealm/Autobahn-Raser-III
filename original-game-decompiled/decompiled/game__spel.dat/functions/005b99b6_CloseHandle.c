
/* ==== KERNEL32.DLL::CloseHandle @ 005b99b6 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 005b99b6-005b99bb
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b99b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


