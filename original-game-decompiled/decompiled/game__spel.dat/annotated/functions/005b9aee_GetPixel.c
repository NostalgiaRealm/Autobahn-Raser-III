
/* ==== GDI32.DLL::GetPixel @ 005b9aee ==== 
 * signature: COLORREF __stdcall GetPixel(HDC hdc, int x, int y)
 * body: 005b9aee-005b9af3
 * thunk to: GDI32.DLL::GetPixel
 */

COLORREF GetPixel(HDC hdc,int x,int y)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9aee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = GetPixel(hdc,x,y);
  return CVar1;
}


