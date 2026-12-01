
/* ==== KERNEL32.DLL::lstrlenA @ 0040119c ==== 
 * signature: int __stdcall lstrlenA(LPCSTR lpString)
 * body: 0040119c-004011a1
 * thunk to: KERNEL32.DLL::lstrlenA
 */

int __stdcall lstrlenA(LPCSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040119c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenA(lpString);
  return iVar1;
}


