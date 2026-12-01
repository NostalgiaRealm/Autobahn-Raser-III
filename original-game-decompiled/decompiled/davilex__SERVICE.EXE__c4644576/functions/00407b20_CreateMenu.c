
/* ==== USER32.DLL::CreateMenu @ 00407b20 ==== 
 * signature: HMENU __stdcall CreateMenu(void)
 * body: 00407b20-00407b25
 * thunk to: USER32.DLL::CreateMenu
 */

HMENU __stdcall CreateMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateMenu();
  return pHVar1;
}


