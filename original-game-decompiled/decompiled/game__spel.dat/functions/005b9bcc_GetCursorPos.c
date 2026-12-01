
/* ==== USER32.DLL::GetCursorPos @ 005b9bcc ==== 
 * signature: BOOL __stdcall GetCursorPos(LPPOINT lpPoint)
 * body: 005b9bcc-005b9bd1
 * thunk to: USER32.DLL::GetCursorPos
 */

BOOL GetCursorPos(LPPOINT lpPoint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCursorPos(lpPoint);
  return BVar1;
}


