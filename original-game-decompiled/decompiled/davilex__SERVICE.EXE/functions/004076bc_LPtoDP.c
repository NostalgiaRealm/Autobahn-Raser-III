
/* ==== GDI32.DLL::LPtoDP @ 004076bc ==== 
 * signature: BOOL __stdcall LPtoDP(HDC hdc, LPPOINT lppt, int c)
 * body: 004076bc-004076c1
 * thunk to: GDI32.DLL::LPtoDP
 */

BOOL __stdcall LPtoDP(HDC hdc,LPPOINT lppt,int c)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004076bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LPtoDP(hdc,lppt,c);
  return BVar1;
}


