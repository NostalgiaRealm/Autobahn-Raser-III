
/* ==== GDI32.DLL::DeleteObject @ 005b9aa0 ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 005b9aa0-005b9aa5
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


