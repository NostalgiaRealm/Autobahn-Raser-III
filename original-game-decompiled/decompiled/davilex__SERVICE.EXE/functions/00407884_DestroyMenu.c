
/* ==== USER32.DLL::DestroyMenu @ 00407884 ==== 
 * signature: BOOL __stdcall DestroyMenu(HMENU hMenu)
 * body: 00407884-00407889
 * thunk to: USER32.DLL::DestroyMenu
 */

BOOL __stdcall DestroyMenu(HMENU hMenu)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyMenu(hMenu);
  return BVar1;
}


