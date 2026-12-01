
/* ==== USER32.DLL::RemoveMenu @ 00407bec ==== 
 * signature: BOOL __stdcall RemoveMenu(HMENU hMenu, UINT uPosition, UINT uFlags)
 * body: 00407bec-00407bf1
 * thunk to: USER32.DLL::RemoveMenu
 */

BOOL __stdcall RemoveMenu(HMENU hMenu,UINT uPosition,UINT uFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveMenu(hMenu,uPosition,uFlags);
  return BVar1;
}


