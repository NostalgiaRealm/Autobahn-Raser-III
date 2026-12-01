
/* ==== KERNEL32.DLL::LockResource @ 00407730 ==== 
 * signature: LPVOID __stdcall LockResource(HGLOBAL hResData)
 * body: 00407730-00407735
 * thunk to: KERNEL32.DLL::LockResource
 */

LPVOID __stdcall LockResource(HGLOBAL hResData)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LockResource(hResData);
  return pvVar1;
}


