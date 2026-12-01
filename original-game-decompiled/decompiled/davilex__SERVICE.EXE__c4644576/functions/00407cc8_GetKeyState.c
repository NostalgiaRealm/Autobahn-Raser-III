
/* ==== USER32.DLL::GetKeyState @ 00407cc8 ==== 
 * signature: SHORT __stdcall GetKeyState(int nVirtKey)
 * body: 00407cc8-00407ccd
 * thunk to: USER32.DLL::GetKeyState
 */

SHORT __stdcall GetKeyState(int nVirtKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetKeyState(nVirtKey);
  return SVar1;
}


