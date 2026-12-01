
/* ==== USER32.DLL::SetCursorPos @ 005b9bc0 ==== 
 * signature: BOOL __stdcall SetCursorPos(int X, int Y)
 * body: 005b9bc0-005b9bc5
 * thunk to: USER32.DLL::SetCursorPos
 */

BOOL SetCursorPos(int X,int Y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCursorPos(X,Y);
  return BVar1;
}


