
/* ==== USER32.DLL::GetKeyState @ 004079b4 ==== 
 * signature: SHORT __stdcall GetKeyState(int nVirtKey)
 * body: 004079b4-004079b9
 * thunk to: USER32.DLL::GetKeyState
 */

SHORT __stdcall GetKeyState(int nVirtKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetKeyState(nVirtKey);
  return SVar1;
}


