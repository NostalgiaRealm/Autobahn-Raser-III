
/* ==== KERNEL32.DLL::LockResource @ 00407444 ==== 
 * signature: LPVOID __stdcall LockResource(HGLOBAL hResData)
 * body: 00407444-00407449
 * thunk to: KERNEL32.DLL::LockResource
 */

LPVOID __stdcall LockResource(HGLOBAL hResData)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LockResource(hResData);
  return pvVar1;
}


