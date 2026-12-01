
/* ==== USER32.DLL::DestroyMenu @ 00407b78 ==== 
 * signature: BOOL __stdcall DestroyMenu(HMENU hMenu)
 * body: 00407b78-00407b7d
 * thunk to: USER32.DLL::DestroyMenu
 */

BOOL __stdcall DestroyMenu(HMENU hMenu)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyMenu(hMenu);
  return BVar1;
}


