
/* ==== GDI32.DLL::LPtoDP @ 00407980 ==== 
 * signature: BOOL __stdcall LPtoDP(HDC hdc, LPPOINT lppt, int c)
 * body: 00407980-00407985
 * thunk to: GDI32.DLL::LPtoDP
 */

BOOL __stdcall LPtoDP(HDC hdc,LPPOINT lppt,int c)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LPtoDP(hdc,lppt,c);
  return BVar1;
}


