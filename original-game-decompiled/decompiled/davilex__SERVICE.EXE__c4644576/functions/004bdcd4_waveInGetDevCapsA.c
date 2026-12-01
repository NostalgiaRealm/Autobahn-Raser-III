
/* ==== WINMM.DLL::waveInGetDevCapsA @ 004bdcd4 ==== 
 * signature: MMRESULT __stdcall waveInGetDevCapsA(UINT_PTR uDeviceID, LPWAVEINCAPSA pwic, UINT cbwic)
 * body: 004bdcd4-004bdcd9
 * thunk to: WINMM.DLL::waveInGetDevCapsA
 */

MMRESULT __stdcall waveInGetDevCapsA(UINT_PTR uDeviceID,LPWAVEINCAPSA pwic,UINT cbwic)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdcd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = waveInGetDevCapsA(uDeviceID,pwic,cbwic);
  return MVar1;
}


