
/* ==== GDI32.DLL::DeleteObject @ 00407898 ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 00407898-0040789d
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL __stdcall DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


