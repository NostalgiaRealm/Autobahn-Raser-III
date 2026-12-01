
/* ==== USER32.DLL::GetMenuItemCount @ 00407cf8 ==== 
 * signature: int __stdcall GetMenuItemCount(HMENU hMenu)
 * body: 00407cf8-00407cfd
 * thunk to: USER32.DLL::GetMenuItemCount
 */

int __stdcall GetMenuItemCount(HMENU hMenu)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407cf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetMenuItemCount(hMenu);
  return iVar1;
}


