
/* ==== USER32.DLL::CreatePopupMenu @ 00407844 ==== 
 * signature: HMENU __stdcall CreatePopupMenu(void)
 * body: 00407844-00407849
 * thunk to: USER32.DLL::CreatePopupMenu
 */

HMENU __stdcall CreatePopupMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePopupMenu();
  return pHVar1;
}


