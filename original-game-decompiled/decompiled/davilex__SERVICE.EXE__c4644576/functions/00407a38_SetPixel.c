
/* ==== GDI32.DLL::SetPixel @ 00407a38 ==== 
 * signature: COLORREF __stdcall SetPixel(HDC hdc, int x, int y, COLORREF color)
 * body: 00407a38-00407a3d
 * thunk to: GDI32.DLL::SetPixel
 */

COLORREF __stdcall SetPixel(HDC hdc,int x,int y,COLORREF color)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = SetPixel(hdc,x,y,color);
  return CVar1;
}


