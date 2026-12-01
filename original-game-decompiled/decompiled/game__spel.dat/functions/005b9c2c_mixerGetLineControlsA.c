
/* ==== WINMM.DLL::mixerGetLineControlsA @ 005b9c2c ==== 
 * signature: MMRESULT __stdcall mixerGetLineControlsA(HMIXEROBJ hmxobj, LPMIXERLINECONTROLSA pmxlc, DWORD fdwControls)
 * body: 005b9c2c-005b9c31
 * thunk to: WINMM.DLL::mixerGetLineControlsA
 */

MMRESULT mixerGetLineControlsA(HMIXEROBJ hmxobj,LPMIXERLINECONTROLSA pmxlc,DWORD fdwControls)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mixerGetLineControlsA(hmxobj,pmxlc,fdwControls);
  return MVar1;
}


