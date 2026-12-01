
/* ==== WINMM.DLL::mixerSetControlDetails @ 005b9c38 ==== 
 * signature: MMRESULT __stdcall mixerSetControlDetails(HMIXEROBJ hmxobj, LPMIXERCONTROLDETAILS pmxcd, DWORD fdwDetails)
 * body: 005b9c38-005b9c3d
 * thunk to: WINMM.DLL::mixerSetControlDetails
 */

MMRESULT mixerSetControlDetails(HMIXEROBJ hmxobj,LPMIXERCONTROLDETAILS pmxcd,DWORD fdwDetails)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mixerSetControlDetails(hmxobj,pmxcd,fdwDetails);
  return MVar1;
}


