
/* ==== GDI32.DLL::GetBrushOrgEx @ 00407614 ==== 
 * signature: BOOL __stdcall GetBrushOrgEx(HDC hdc, LPPOINT lppt)
 * body: 00407614-00407619
 * thunk to: GDI32.DLL::GetBrushOrgEx
 */

BOOL __stdcall GetBrushOrgEx(HDC hdc,LPPOINT lppt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetBrushOrgEx(hdc,lppt);
  return BVar1;
}


