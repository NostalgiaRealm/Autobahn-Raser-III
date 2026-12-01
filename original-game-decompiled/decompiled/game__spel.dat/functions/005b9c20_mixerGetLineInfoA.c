
/* ==== WINMM.DLL::mixerGetLineInfoA @ 005b9c20 ==== 
 * signature: MMRESULT __stdcall mixerGetLineInfoA(HMIXEROBJ hmxobj, LPMIXERLINEA pmxl, DWORD fdwInfo)
 * body: 005b9c20-005b9c25
 * thunk to: WINMM.DLL::mixerGetLineInfoA
 */

MMRESULT mixerGetLineInfoA(HMIXEROBJ hmxobj,LPMIXERLINEA pmxl,DWORD fdwInfo)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mixerGetLineInfoA(hmxobj,pmxl,fdwInfo);
  return MVar1;
}


