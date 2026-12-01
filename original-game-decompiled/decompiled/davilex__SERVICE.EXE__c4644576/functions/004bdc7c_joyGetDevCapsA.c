
/* ==== WINMM.DLL::joyGetDevCapsA @ 004bdc7c ==== 
 * signature: MMRESULT __stdcall joyGetDevCapsA(UINT_PTR uJoyID, LPJOYCAPSA pjc, UINT cbjc)
 * body: 004bdc7c-004bdc81
 * thunk to: WINMM.DLL::joyGetDevCapsA
 */

MMRESULT __stdcall joyGetDevCapsA(UINT_PTR uJoyID,LPJOYCAPSA pjc,UINT cbjc)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdc7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = joyGetDevCapsA(uJoyID,pjc,cbjc);
  return MVar1;
}


