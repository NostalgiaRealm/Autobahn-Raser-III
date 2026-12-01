
/* ==== KERNEL32.DLL::ReleaseMutex @ 0040747c ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 0040747c-00407481
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040747c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}


