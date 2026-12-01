
/* ==== USER32.DLL::ShowCursor @ 005b9bba ==== 
 * signature: int __stdcall ShowCursor(BOOL bShow)
 * body: 005b9bba-005b9bbf
 * thunk to: USER32.DLL::ShowCursor
 */

int ShowCursor(BOOL bShow)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9bba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowCursor(bShow);
  return iVar1;
}


