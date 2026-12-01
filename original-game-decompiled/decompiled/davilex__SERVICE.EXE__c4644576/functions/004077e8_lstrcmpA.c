
/* ==== KERNEL32.DLL::lstrcmpA @ 004077e8 ==== 
 * signature: int __stdcall lstrcmpA(LPCSTR lpString1, LPCSTR lpString2)
 * body: 004077e8-004077ed
 * thunk to: KERNEL32.DLL::lstrcmpA
 */

int __stdcall lstrcmpA(LPCSTR lpString1,LPCSTR lpString2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004077e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrcmpA(lpString1,lpString2);
  return iVar1;
}


