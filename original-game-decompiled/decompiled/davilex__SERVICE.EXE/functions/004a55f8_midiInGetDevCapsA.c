
/* ==== WINMM.DLL::midiInGetDevCapsA @ 004a55f8 ==== 
 * signature: MMRESULT __stdcall midiInGetDevCapsA(UINT_PTR uDeviceID, LPMIDIINCAPSA pmic, UINT cbmic)
 * body: 004a55f8-004a55fd
 * thunk to: WINMM.DLL::midiInGetDevCapsA
 */

MMRESULT __stdcall midiInGetDevCapsA(UINT_PTR uDeviceID,LPMIDIINCAPSA pmic,UINT cbmic)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a55f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = midiInGetDevCapsA(uDeviceID,pmic,cbmic);
  return MVar1;
}


