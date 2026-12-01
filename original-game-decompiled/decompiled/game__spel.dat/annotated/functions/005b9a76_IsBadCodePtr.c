
/* ==== KERNEL32.DLL::IsBadCodePtr @ 005b9a76 ==== 
 * signature: BOOL __stdcall IsBadCodePtr(FARPROC lpfn)
 * body: 005b9a76-005b9a7b
 * thunk to: KERNEL32.DLL::IsBadCodePtr
 */

BOOL IsBadCodePtr(FARPROC lpfn)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsBadCodePtr(lpfn);
  return BVar1;
}


