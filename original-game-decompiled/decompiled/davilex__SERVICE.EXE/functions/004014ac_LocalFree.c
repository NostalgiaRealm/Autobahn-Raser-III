
/* ==== KERNEL32.DLL::LocalFree @ 004014ac ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 004014ac-004014b1
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004014ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


