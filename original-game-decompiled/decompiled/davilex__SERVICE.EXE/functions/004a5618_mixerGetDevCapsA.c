
/* ==== WINMM.DLL::mixerGetDevCapsA @ 004a5618 ==== 
 * signature: MMRESULT __stdcall mixerGetDevCapsA(UINT_PTR uMxId, LPMIXERCAPSA pmxcaps, UINT cbmxcaps)
 * body: 004a5618-004a561d
 * thunk to: WINMM.DLL::mixerGetDevCapsA
 */

MMRESULT __stdcall mixerGetDevCapsA(UINT_PTR uMxId,LPMIXERCAPSA pmxcaps,UINT cbmxcaps)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a5618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mixerGetDevCapsA(uMxId,pmxcaps,cbmxcaps);
  return MVar1;
}


