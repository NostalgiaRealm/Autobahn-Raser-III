
/* ==== USER32.DLL::ShowCursor @ 00407fd8 ==== 
 * signature: int __stdcall ShowCursor(BOOL bShow)
 * body: 00407fd8-00407fdd
 * thunk to: USER32.DLL::ShowCursor
 */

int __stdcall ShowCursor(BOOL bShow)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowCursor(bShow);
  return iVar1;
}


