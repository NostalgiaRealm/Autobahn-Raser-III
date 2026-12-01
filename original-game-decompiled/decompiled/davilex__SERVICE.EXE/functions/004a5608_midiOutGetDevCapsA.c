
/* ==== WINMM.DLL::midiOutGetDevCapsA @ 004a5608 ==== 
 * signature: MMRESULT __stdcall midiOutGetDevCapsA(UINT_PTR uDeviceID, LPMIDIOUTCAPSA pmoc, UINT cbmoc)
 * body: 004a5608-004a560d
 * thunk to: WINMM.DLL::midiOutGetDevCapsA
 */

MMRESULT __stdcall midiOutGetDevCapsA(UINT_PTR uDeviceID,LPMIDIOUTCAPSA pmoc,UINT cbmoc)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a5608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = midiOutGetDevCapsA(uDeviceID,pmoc,cbmoc);
  return MVar1;
}


