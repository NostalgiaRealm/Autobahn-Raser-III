
/* ==== GDI32.DLL::Ellipse @ 004075cc ==== 
 * signature: BOOL __stdcall Ellipse(HDC hdc, int left, int top, int right, int bottom)
 * body: 004075cc-004075d1
 * thunk to: GDI32.DLL::Ellipse
 */

BOOL __stdcall Ellipse(HDC hdc,int left,int top,int right,int bottom)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Ellipse(hdc,left,top,right,bottom);
  return BVar1;
}


