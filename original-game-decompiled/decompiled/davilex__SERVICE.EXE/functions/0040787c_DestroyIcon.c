
/* ==== USER32.DLL::DestroyIcon @ 0040787c ==== 
 * signature: BOOL __stdcall DestroyIcon(HICON hIcon)
 * body: 0040787c-00407881
 * thunk to: USER32.DLL::DestroyIcon
 */

BOOL __stdcall DestroyIcon(HICON hIcon)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040787c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyIcon(hIcon);
  return BVar1;
}


