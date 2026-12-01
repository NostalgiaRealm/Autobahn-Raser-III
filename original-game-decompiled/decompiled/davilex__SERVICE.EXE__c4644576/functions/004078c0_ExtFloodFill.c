
/* ==== GDI32.DLL::ExtFloodFill @ 004078c0 ==== 
 * signature: BOOL __stdcall ExtFloodFill(HDC hdc, int x, int y, COLORREF color, UINT type)
 * body: 004078c0-004078c5
 * thunk to: GDI32.DLL::ExtFloodFill
 */

BOOL __stdcall ExtFloodFill(HDC hdc,int x,int y,COLORREF color,UINT type)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004078c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ExtFloodFill(hdc,x,y,color,type);
  return BVar1;
}


