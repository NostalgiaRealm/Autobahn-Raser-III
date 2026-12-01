
/* ==== WINMM.DLL::midiInGetDevCapsA @ 004bdca4 ==== 
 * signature: MMRESULT __stdcall midiInGetDevCapsA(UINT_PTR uDeviceID, LPMIDIINCAPSA pmic, UINT cbmic)
 * body: 004bdca4-004bdca9
 * thunk to: WINMM.DLL::midiInGetDevCapsA
 */

MMRESULT __stdcall midiInGetDevCapsA(UINT_PTR uDeviceID,LPMIDIINCAPSA pmic,UINT cbmic)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = midiInGetDevCapsA(uDeviceID,pmic,cbmic);
  return MVar1;
}


