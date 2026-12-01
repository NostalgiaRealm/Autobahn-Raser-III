
/* ==== WINMM.DLL::joyGetPos @ 004a55e0 ==== 
 * signature: MMRESULT __stdcall joyGetPos(UINT uJoyID, LPJOYINFO pji)
 * body: 004a55e0-004a55e5
 * thunk to: WINMM.DLL::joyGetPos
 */

MMRESULT __stdcall joyGetPos(UINT uJoyID,LPJOYINFO pji)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a55e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = joyGetPos(uJoyID,pji);
  return MVar1;
}


