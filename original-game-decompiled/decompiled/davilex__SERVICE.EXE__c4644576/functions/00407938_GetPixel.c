
/* ==== GDI32.DLL::GetPixel @ 00407938 ==== 
 * signature: COLORREF __stdcall GetPixel(HDC hdc, int x, int y)
 * body: 00407938-0040793d
 * thunk to: GDI32.DLL::GetPixel
 */

COLORREF __stdcall GetPixel(HDC hdc,int x,int y)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = GetPixel(hdc,x,y);
  return CVar1;
}


