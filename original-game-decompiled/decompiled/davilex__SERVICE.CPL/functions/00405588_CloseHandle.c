
/* ==== KERNEL32.DLL::CloseHandle @ 00405588 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 00405588-0040558d
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


