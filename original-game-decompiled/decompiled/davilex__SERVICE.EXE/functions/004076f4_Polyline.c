
/* ==== GDI32.DLL::Polyline @ 004076f4 ==== 
 * signature: BOOL __stdcall Polyline(HDC hdc, POINT * apt, int cpt)
 * body: 004076f4-004076f9
 * thunk to: GDI32.DLL::Polyline
 */

BOOL __stdcall Polyline(HDC hdc,POINT *apt,int cpt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004076f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Polyline(hdc,apt,cpt);
  return BVar1;
}


