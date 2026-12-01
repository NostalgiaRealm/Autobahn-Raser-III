
/* ==== GDI32.DLL::SetPixel @ 005b9ae8 ==== 
 * signature: COLORREF __stdcall SetPixel(HDC hdc, int x, int y, COLORREF color)
 * body: 005b9ae8-005b9aed
 * thunk to: GDI32.DLL::SetPixel
 */

COLORREF SetPixel(HDC hdc,int x,int y,COLORREF color)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = SetPixel(hdc,x,y,color);
  return CVar1;
}


