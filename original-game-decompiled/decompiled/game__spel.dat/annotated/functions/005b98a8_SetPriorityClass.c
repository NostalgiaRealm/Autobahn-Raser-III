
/* ==== KERNEL32.DLL::SetPriorityClass @ 005b98a8 ==== 
 * signature: BOOL __stdcall SetPriorityClass(HANDLE hProcess, DWORD dwPriorityClass)
 * body: 005b98a8-005b98ad
 * thunk to: KERNEL32.DLL::SetPriorityClass
 */

BOOL SetPriorityClass(HANDLE hProcess,DWORD dwPriorityClass)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetPriorityClass(hProcess,dwPriorityClass);
  return BVar1;
}


