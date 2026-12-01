
/* ==== GDI32.DLL::RoundRect @ 0040771c ==== 
 * signature: BOOL __stdcall RoundRect(HDC hdc, int left, int top, int right, int bottom, int width, int height)
 * body: 0040771c-00407721
 * thunk to: GDI32.DLL::RoundRect
 */

BOOL __stdcall RoundRect(HDC hdc,int left,int top,int right,int bottom,int width,int height)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040771c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RoundRect(hdc,left,top,right,bottom,width,height);
  return BVar1;
}


