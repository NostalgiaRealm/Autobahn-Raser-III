
/* ==== USER32.DLL::GetAsyncKeyState @ 005b9b78 ==== 
 * signature: SHORT __stdcall GetAsyncKeyState(int vKey)
 * body: 005b9b78-005b9b7d
 * thunk to: USER32.DLL::GetAsyncKeyState
 */

SHORT GetAsyncKeyState(int vKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetAsyncKeyState(vKey);
  return SVar1;
}


