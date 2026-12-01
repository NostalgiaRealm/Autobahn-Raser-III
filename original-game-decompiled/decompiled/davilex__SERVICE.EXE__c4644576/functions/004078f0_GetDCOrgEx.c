
/* ==== GDI32.DLL::GetDCOrgEx @ 004078f0 ==== 
 * signature: BOOL __stdcall GetDCOrgEx(HDC hdc, LPPOINT lppt)
 * body: 004078f0-004078f5
 * thunk to: GDI32.DLL::GetDCOrgEx
 */

BOOL __stdcall GetDCOrgEx(HDC hdc,LPPOINT lppt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004078f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetDCOrgEx(hdc,lppt);
  return BVar1;
}


