
/* ==== KERNEL32.DLL::ReleaseMutex @ 004055ac ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 004055ac-004055b1
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}


