
/* ==== KERNEL32.DLL::lstrlenA @ 005b98b4 ==== 
 * signature: int __stdcall lstrlenA(LPCSTR lpString)
 * body: 005b98b4-005b98b9
 * thunk to: KERNEL32.DLL::lstrlenA
 */

int lstrlenA(LPCSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenA(lpString);
  return iVar1;
}


