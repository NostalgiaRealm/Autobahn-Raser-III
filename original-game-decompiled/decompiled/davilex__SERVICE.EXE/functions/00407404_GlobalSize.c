
/* ==== KERNEL32.DLL::GlobalSize @ 00407404 ==== 
 * signature: SIZE_T __stdcall GlobalSize(HGLOBAL hMem)
 * body: 00407404-00407409
 * thunk to: KERNEL32.DLL::GlobalSize
 */

SIZE_T __stdcall GlobalSize(HGLOBAL hMem)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GlobalSize(hMem);
  return SVar1;
}


