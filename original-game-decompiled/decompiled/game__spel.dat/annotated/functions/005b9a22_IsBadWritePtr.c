
/* ==== KERNEL32.DLL::IsBadWritePtr @ 005b9a22 ==== 
 * signature: BOOL __stdcall IsBadWritePtr(LPVOID lp, UINT_PTR ucb)
 * body: 005b9a22-005b9a27
 * thunk to: KERNEL32.DLL::IsBadWritePtr
 */

BOOL IsBadWritePtr(LPVOID lp,UINT_PTR ucb)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsBadWritePtr(lp,ucb);
  return BVar1;
}


