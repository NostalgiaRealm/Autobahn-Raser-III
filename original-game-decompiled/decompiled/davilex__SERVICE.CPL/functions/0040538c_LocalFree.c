
/* ==== KERNEL32.DLL::LocalFree @ 0040538c ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 0040538c-00405391
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040538c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


