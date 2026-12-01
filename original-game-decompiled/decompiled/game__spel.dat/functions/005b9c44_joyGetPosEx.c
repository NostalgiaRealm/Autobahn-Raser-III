
/* ==== WINMM.DLL::joyGetPosEx @ 005b9c44 ==== 
 * signature: MMRESULT __stdcall joyGetPosEx(UINT uJoyID, LPJOYINFOEX pji)
 * body: 005b9c44-005b9c49
 * thunk to: WINMM.DLL::joyGetPosEx
 */

MMRESULT joyGetPosEx(UINT uJoyID,LPJOYINFOEX pji)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = joyGetPosEx(uJoyID,pji);
  return MVar1;
}


