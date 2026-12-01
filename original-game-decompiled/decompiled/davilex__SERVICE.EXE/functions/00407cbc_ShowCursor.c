
/* ==== USER32.DLL::ShowCursor @ 00407cbc ==== 
 * signature: int __stdcall ShowCursor(BOOL bShow)
 * body: 00407cbc-00407cc1
 * thunk to: USER32.DLL::ShowCursor
 */

int __stdcall ShowCursor(BOOL bShow)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowCursor(bShow);
  return iVar1;
}


