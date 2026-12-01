
/* ==== WINMM.DLL::joyGetDevCapsA @ 005b9c4a ==== 
 * signature: MMRESULT __stdcall joyGetDevCapsA(UINT_PTR uJoyID, LPJOYCAPSA pjc, UINT cbjc)
 * body: 005b9c4a-005b9c4f
 * thunk to: WINMM.DLL::joyGetDevCapsA
 */

MMRESULT joyGetDevCapsA(UINT_PTR uJoyID,LPJOYCAPSA pjc,UINT cbjc)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = joyGetDevCapsA(uJoyID,pjc,cbjc);
  return MVar1;
}


