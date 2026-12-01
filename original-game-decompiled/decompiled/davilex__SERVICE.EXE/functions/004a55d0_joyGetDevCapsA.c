
/* ==== WINMM.DLL::joyGetDevCapsA @ 004a55d0 ==== 
 * signature: MMRESULT __stdcall joyGetDevCapsA(UINT_PTR uJoyID, LPJOYCAPSA pjc, UINT cbjc)
 * body: 004a55d0-004a55d5
 * thunk to: WINMM.DLL::joyGetDevCapsA
 */

MMRESULT __stdcall joyGetDevCapsA(UINT_PTR uJoyID,LPJOYCAPSA pjc,UINT cbjc)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a55d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = joyGetDevCapsA(uJoyID,pjc,cbjc);
  return MVar1;
}


