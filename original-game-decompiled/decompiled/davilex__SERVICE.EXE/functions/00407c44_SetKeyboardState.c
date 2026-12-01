
/* ==== USER32.DLL::SetKeyboardState @ 00407c44 ==== 
 * signature: BOOL __stdcall SetKeyboardState(LPBYTE lpKeyState)
 * body: 00407c44-00407c49
 * thunk to: USER32.DLL::SetKeyboardState
 */

BOOL __stdcall SetKeyboardState(LPBYTE lpKeyState)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetKeyboardState(lpKeyState);
  return BVar1;
}


