
/* ==== KERNEL32.DLL::ReleaseMutex @ 00407768 ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 00407768-0040776d
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}


