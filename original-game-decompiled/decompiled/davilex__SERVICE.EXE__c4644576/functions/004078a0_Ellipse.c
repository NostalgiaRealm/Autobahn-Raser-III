
/* ==== GDI32.DLL::Ellipse @ 004078a0 ==== 
 * signature: BOOL __stdcall Ellipse(HDC hdc, int left, int top, int right, int bottom)
 * body: 004078a0-004078a5
 * thunk to: GDI32.DLL::Ellipse
 */

BOOL __stdcall Ellipse(HDC hdc,int left,int top,int right,int bottom)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004078a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Ellipse(hdc,left,top,right,bottom);
  return BVar1;
}


