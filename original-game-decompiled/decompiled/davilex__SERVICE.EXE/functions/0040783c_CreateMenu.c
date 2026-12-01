
/* ==== USER32.DLL::CreateMenu @ 0040783c ==== 
 * signature: HMENU __stdcall CreateMenu(void)
 * body: 0040783c-00407841
 * thunk to: USER32.DLL::CreateMenu
 */

HMENU __stdcall CreateMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040783c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateMenu();
  return pHVar1;
}


