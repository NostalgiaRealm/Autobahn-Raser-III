
/* ==== WINMM.DLL::waveOutGetNumDevs @ 004a5640 ==== 
 * signature: UINT __stdcall waveOutGetNumDevs(void)
 * body: 004a5640-004a5645
 * thunk to: WINMM.DLL::waveOutGetNumDevs
 */

UINT __stdcall waveOutGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a5640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = waveOutGetNumDevs();
  return UVar1;
}


