
/* ==== WINMM.DLL::waveInGetNumDevs @ 004a5630 ==== 
 * signature: UINT __stdcall waveInGetNumDevs(void)
 * body: 004a5630-004a5635
 * thunk to: WINMM.DLL::waveInGetNumDevs
 */

UINT __stdcall waveInGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a5630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = waveInGetNumDevs();
  return UVar1;
}


