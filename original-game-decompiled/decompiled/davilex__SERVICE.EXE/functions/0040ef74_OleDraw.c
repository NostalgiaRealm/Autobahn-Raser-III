
/* ==== OLE32.DLL::OleDraw @ 0040ef74 ==== 
 * signature: HRESULT __stdcall OleDraw(LPUNKNOWN pUnknown, DWORD dwAspect, HDC hdcDraw, LPCRECT lprcBounds)
 * body: 0040ef74-0040ef79
 * thunk to: OLE32.DLL::OleDraw
 */

HRESULT __stdcall OleDraw(LPUNKNOWN pUnknown,DWORD dwAspect,HDC hdcDraw,LPCRECT lprcBounds)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ef74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = OleDraw(pUnknown,dwAspect,hdcDraw,lprcBounds);
  return HVar1;
}


