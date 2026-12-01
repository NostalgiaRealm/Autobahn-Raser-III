
/* ==== KERNEL32.DLL::LocalFree @ 005b98ba ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 005b98ba-005b98bf
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


