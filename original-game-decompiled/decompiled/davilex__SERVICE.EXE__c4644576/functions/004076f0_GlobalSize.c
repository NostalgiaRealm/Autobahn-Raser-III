
/* ==== KERNEL32.DLL::GlobalSize @ 004076f0 ==== 
 * signature: SIZE_T __stdcall GlobalSize(HGLOBAL hMem)
 * body: 004076f0-004076f5
 * thunk to: KERNEL32.DLL::GlobalSize
 */

SIZE_T __stdcall GlobalSize(HGLOBAL hMem)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004076f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GlobalSize(hMem);
  return SVar1;
}


