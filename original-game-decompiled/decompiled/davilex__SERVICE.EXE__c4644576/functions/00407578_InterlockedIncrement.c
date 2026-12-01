
/* ==== KERNEL32.DLL::InterlockedIncrement @ 00407578 ==== 
 * signature: LONG __stdcall InterlockedIncrement(LONG * lpAddend)
 * body: 00407578-0040757d
 * thunk to: KERNEL32.DLL::InterlockedIncrement
 */

LONG __stdcall InterlockedIncrement(LONG *lpAddend)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = InterlockedIncrement(lpAddend);
  return LVar1;
}


