
/* ==== WINMM.DLL::waveInGetDevCapsA @ 004a5628 ==== 
 * signature: MMRESULT __stdcall waveInGetDevCapsA(UINT_PTR uDeviceID, LPWAVEINCAPSA pwic, UINT cbwic)
 * body: 004a5628-004a562d
 * thunk to: WINMM.DLL::waveInGetDevCapsA
 */

MMRESULT __stdcall waveInGetDevCapsA(UINT_PTR uDeviceID,LPWAVEINCAPSA pwic,UINT cbwic)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a5628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = waveInGetDevCapsA(uDeviceID,pwic,cbwic);
  return MVar1;
}


