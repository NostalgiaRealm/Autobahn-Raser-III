
/* ==== WINMM.DLL::joyGetPos @ 004bdc8c ==== 
 * signature: MMRESULT __stdcall joyGetPos(UINT uJoyID, LPJOYINFO pji)
 * body: 004bdc8c-004bdc91
 * thunk to: WINMM.DLL::joyGetPos
 */

MMRESULT __stdcall joyGetPos(UINT uJoyID,LPJOYINFO pji)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdc8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = joyGetPos(uJoyID,pji);
  return MVar1;
}


