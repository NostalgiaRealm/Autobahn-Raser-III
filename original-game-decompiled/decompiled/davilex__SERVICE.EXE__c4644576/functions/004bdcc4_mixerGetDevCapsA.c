
/* ==== WINMM.DLL::mixerGetDevCapsA @ 004bdcc4 ==== 
 * signature: MMRESULT __stdcall mixerGetDevCapsA(UINT_PTR uMxId, LPMIXERCAPSA pmxcaps, UINT cbmxcaps)
 * body: 004bdcc4-004bdcc9
 * thunk to: WINMM.DLL::mixerGetDevCapsA
 */

MMRESULT __stdcall mixerGetDevCapsA(UINT_PTR uMxId,LPMIXERCAPSA pmxcaps,UINT cbmxcaps)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdcc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mixerGetDevCapsA(uMxId,pmxcaps,cbmxcaps);
  return MVar1;
}


