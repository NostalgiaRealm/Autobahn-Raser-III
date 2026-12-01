
/* ==== GDI32.DLL::LineTo @ 004076c4 ==== 
 * signature: BOOL __stdcall LineTo(HDC hdc, int x, int y)
 * body: 004076c4-004076c9
 * thunk to: GDI32.DLL::LineTo
 */

BOOL __stdcall LineTo(HDC hdc,int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004076c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LineTo(hdc,x,y);
  return BVar1;
}


