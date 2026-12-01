
/* ==== USER32.DLL::GetMenuItemCount @ 004079e4 ==== 
 * signature: int __stdcall GetMenuItemCount(HMENU hMenu)
 * body: 004079e4-004079e9
 * thunk to: USER32.DLL::GetMenuItemCount
 */

int __stdcall GetMenuItemCount(HMENU hMenu)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetMenuItemCount(hMenu);
  return iVar1;
}


