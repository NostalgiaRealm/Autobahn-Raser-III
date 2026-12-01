
/* ==== GDI32.DLL::GetWindowOrgEx @ 004076ac ==== 
 * signature: BOOL __stdcall GetWindowOrgEx(HDC hdc, LPPOINT lppoint)
 * body: 004076ac-004076b1
 * thunk to: GDI32.DLL::GetWindowOrgEx
 */

BOOL __stdcall GetWindowOrgEx(HDC hdc,LPPOINT lppoint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004076ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetWindowOrgEx(hdc,lppoint);
  return BVar1;
}


