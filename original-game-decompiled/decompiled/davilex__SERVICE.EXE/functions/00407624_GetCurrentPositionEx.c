
/* ==== GDI32.DLL::GetCurrentPositionEx @ 00407624 ==== 
 * signature: BOOL __stdcall GetCurrentPositionEx(HDC hdc, LPPOINT lppt)
 * body: 00407624-00407629
 * thunk to: GDI32.DLL::GetCurrentPositionEx
 */

BOOL __stdcall GetCurrentPositionEx(HDC hdc,LPPOINT lppt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCurrentPositionEx(hdc,lppt);
  return BVar1;
}


