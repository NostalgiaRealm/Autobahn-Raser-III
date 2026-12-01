
/* ==== USER32.DLL::GetKeyState @ 005b9c08 ==== 
 * signature: SHORT __stdcall GetKeyState(int nVirtKey)
 * body: 005b9c08-005b9c0d
 * thunk to: USER32.DLL::GetKeyState
 */

SHORT GetKeyState(int nVirtKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetKeyState(nVirtKey);
  return SVar1;
}


