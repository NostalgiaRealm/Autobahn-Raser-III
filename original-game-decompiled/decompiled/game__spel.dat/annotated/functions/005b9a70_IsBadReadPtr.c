
/* ==== KERNEL32.DLL::IsBadReadPtr @ 005b9a70 ==== 
 * signature: BOOL __stdcall IsBadReadPtr(void * lp, UINT_PTR ucb)
 * body: 005b9a70-005b9a75
 * thunk to: KERNEL32.DLL::IsBadReadPtr
 */

BOOL IsBadReadPtr(void *lp,UINT_PTR ucb)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsBadReadPtr(lp,ucb);
  return BVar1;
}


