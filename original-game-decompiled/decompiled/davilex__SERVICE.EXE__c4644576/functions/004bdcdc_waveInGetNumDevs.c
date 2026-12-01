
/* ==== WINMM.DLL::waveInGetNumDevs @ 004bdcdc ==== 
 * signature: UINT __stdcall waveInGetNumDevs(void)
 * body: 004bdcdc-004bdce1
 * thunk to: WINMM.DLL::waveInGetNumDevs
 */

UINT __stdcall waveInGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdcdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = waveInGetNumDevs();
  return UVar1;
}


