
/* ==== USER32.DLL::SetKeyboardState @ 00407f68 ==== 
 * signature: BOOL __stdcall SetKeyboardState(LPBYTE lpKeyState)
 * body: 00407f68-00407f6d
 * thunk to: USER32.DLL::SetKeyboardState
 */

BOOL __stdcall SetKeyboardState(LPBYTE lpKeyState)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetKeyboardState(lpKeyState);
  return BVar1;
}


