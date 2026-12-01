
/* ==== USER32.DLL::GetMenuItemID @ 004079ec ==== 
 * signature: UINT __stdcall GetMenuItemID(HMENU hMenu, int nPos)
 * body: 004079ec-004079f1
 * thunk to: USER32.DLL::GetMenuItemID
 */

UINT __stdcall GetMenuItemID(HMENU hMenu,int nPos)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetMenuItemID(hMenu,nPos);
  return UVar1;
}


