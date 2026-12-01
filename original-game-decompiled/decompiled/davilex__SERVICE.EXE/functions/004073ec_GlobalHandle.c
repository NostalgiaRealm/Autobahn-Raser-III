
/* ==== KERNEL32.DLL::GlobalHandle @ 004073ec ==== 
 * signature: HGLOBAL __stdcall GlobalHandle(LPCVOID pMem)
 * body: 004073ec-004073f1
 * thunk to: KERNEL32.DLL::GlobalHandle
 */

HGLOBAL __stdcall GlobalHandle(LPCVOID pMem)

{
  HGLOBAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004073ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GlobalHandle(pMem);
  return pvVar1;
}


