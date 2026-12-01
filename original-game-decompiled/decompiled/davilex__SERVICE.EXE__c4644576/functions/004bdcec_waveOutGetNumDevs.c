
/* ==== WINMM.DLL::waveOutGetNumDevs @ 004bdcec ==== 
 * signature: UINT __stdcall waveOutGetNumDevs(void)
 * body: 004bdcec-004bdcf1
 * thunk to: WINMM.DLL::waveOutGetNumDevs
 */

UINT __stdcall waveOutGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdcec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = waveOutGetNumDevs();
  return UVar1;
}


