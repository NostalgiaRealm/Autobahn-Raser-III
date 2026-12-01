
/* ==== WINMM.DLL::waveOutGetDevCapsA @ 004bdce4 ==== 
 * signature: MMRESULT __stdcall waveOutGetDevCapsA(UINT_PTR uDeviceID, LPWAVEOUTCAPSA pwoc, UINT cbwoc)
 * body: 004bdce4-004bdce9
 * thunk to: WINMM.DLL::waveOutGetDevCapsA
 */

MMRESULT __stdcall waveOutGetDevCapsA(UINT_PTR uDeviceID,LPWAVEOUTCAPSA pwoc,UINT cbwoc)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = waveOutGetDevCapsA(uDeviceID,pwoc,cbwoc);
  return MVar1;
}


