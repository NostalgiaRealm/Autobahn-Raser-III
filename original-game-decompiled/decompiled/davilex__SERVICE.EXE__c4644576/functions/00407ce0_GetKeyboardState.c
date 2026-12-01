
/* ==== USER32.DLL::GetKeyboardState @ 00407ce0 ==== 
 * signature: BOOL __stdcall GetKeyboardState(PBYTE lpKeyState)
 * body: 00407ce0-00407ce5
 * thunk to: USER32.DLL::GetKeyboardState
 */

BOOL __stdcall GetKeyboardState(PBYTE lpKeyState)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetKeyboardState(lpKeyState);
  return BVar1;
}


