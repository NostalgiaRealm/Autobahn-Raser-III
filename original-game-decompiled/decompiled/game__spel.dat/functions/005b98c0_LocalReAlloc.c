
/* ==== KERNEL32.DLL::LocalReAlloc @ 005b98c0 ==== 
 * signature: HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
 * body: 005b98c0-005b98c5
 * thunk to: KERNEL32.DLL::LocalReAlloc
 */

HLOCAL LocalReAlloc(HLOCAL hMem,SIZE_T uBytes,UINT uFlags)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalReAlloc(hMem,uBytes,uFlags);
  return pvVar1;
}


