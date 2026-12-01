
/* ==== WINMM.DLL::mixerGetControlDetailsA @ 005b9c1a ==== 
 * signature: MMRESULT __stdcall mixerGetControlDetailsA(HMIXEROBJ hmxobj, LPMIXERCONTROLDETAILS pmxcd, DWORD fdwDetails)
 * body: 005b9c1a-005b9c1f
 * thunk to: WINMM.DLL::mixerGetControlDetailsA
 */

MMRESULT mixerGetControlDetailsA(HMIXEROBJ hmxobj,LPMIXERCONTROLDETAILS pmxcd,DWORD fdwDetails)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mixerGetControlDetailsA(hmxobj,pmxcd,fdwDetails);
  return MVar1;
}


