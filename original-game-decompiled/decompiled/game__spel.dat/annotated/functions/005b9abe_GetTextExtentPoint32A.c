
/* ==== GDI32.DLL::GetTextExtentPoint32A @ 005b9abe ==== 
 * signature: BOOL __stdcall GetTextExtentPoint32A(HDC hdc, LPCSTR lpString, int c, LPSIZE psizl)
 * body: 005b9abe-005b9ac3
 * thunk to: GDI32.DLL::GetTextExtentPoint32A
 */

BOOL GetTextExtentPoint32A(HDC hdc,LPCSTR lpString,int c,LPSIZE psizl)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetTextExtentPoint32A(hdc,lpString,c,psizl);
  return BVar1;
}


