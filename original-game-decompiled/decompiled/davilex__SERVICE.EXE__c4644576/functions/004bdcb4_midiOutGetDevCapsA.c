
/* ==== WINMM.DLL::midiOutGetDevCapsA @ 004bdcb4 ==== 
 * signature: MMRESULT __stdcall midiOutGetDevCapsA(UINT_PTR uDeviceID, LPMIDIOUTCAPSA pmoc, UINT cbmoc)
 * body: 004bdcb4-004bdcb9
 * thunk to: WINMM.DLL::midiOutGetDevCapsA
 */

MMRESULT __stdcall midiOutGetDevCapsA(UINT_PTR uDeviceID,LPMIDIOUTCAPSA pmoc,UINT cbmoc)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdcb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = midiOutGetDevCapsA(uDeviceID,pmoc,cbmoc);
  return MVar1;
}


