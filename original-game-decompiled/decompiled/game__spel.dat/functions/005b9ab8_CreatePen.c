
/* ==== GDI32.DLL::CreatePen @ 005b9ab8 ==== 
 * signature: HPEN __stdcall CreatePen(int iStyle, int cWidth, COLORREF color)
 * body: 005b9ab8-005b9abd
 * thunk to: GDI32.DLL::CreatePen
 */

HPEN CreatePen(int iStyle,int cWidth,COLORREF color)

{
  HPEN pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePen(iStyle,cWidth,color);
  return pHVar1;
}


