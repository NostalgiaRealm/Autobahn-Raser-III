
/* ==== KERNEL32.DLL::LocalFree @ 00401238 ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 00401238-0040123d
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


