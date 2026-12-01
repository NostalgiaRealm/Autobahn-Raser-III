
/* ==== GDI32.DLL::Polygon @ 004079b0 ==== 
 * signature: BOOL __stdcall Polygon(HDC hdc, POINT * apt, int cpt)
 * body: 004079b0-004079b5
 * thunk to: GDI32.DLL::Polygon
 */

BOOL __stdcall Polygon(HDC hdc,POINT *apt,int cpt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Polygon(hdc,apt,cpt);
  return BVar1;
}


