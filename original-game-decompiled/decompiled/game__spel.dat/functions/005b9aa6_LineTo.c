
/* ==== GDI32.DLL::LineTo @ 005b9aa6 ==== 
 * signature: BOOL __stdcall LineTo(HDC hdc, int x, int y)
 * body: 005b9aa6-005b9aab
 * thunk to: GDI32.DLL::LineTo
 */

BOOL LineTo(HDC hdc,int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9aa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LineTo(hdc,x,y);
  return BVar1;
}


