
/* ==== GDI32.DLL::RealizePalette @ 004076fc ==== 
 * signature: UINT __stdcall RealizePalette(HDC hdc)
 * body: 004076fc-00407701
 * thunk to: GDI32.DLL::RealizePalette
 */

UINT __stdcall RealizePalette(HDC hdc)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004076fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RealizePalette(hdc);
  return UVar1;
}


