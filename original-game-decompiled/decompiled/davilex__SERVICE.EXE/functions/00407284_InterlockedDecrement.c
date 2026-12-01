
/* ==== KERNEL32.DLL::InterlockedDecrement @ 00407284 ==== 
 * signature: LONG __stdcall InterlockedDecrement(LONG * lpAddend)
 * body: 00407284-00407289
 * thunk to: KERNEL32.DLL::InterlockedDecrement
 */

LONG __stdcall InterlockedDecrement(LONG *lpAddend)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = InterlockedDecrement(lpAddend);
  return LVar1;
}


