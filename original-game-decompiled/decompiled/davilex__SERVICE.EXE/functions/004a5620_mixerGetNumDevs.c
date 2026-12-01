
/* ==== WINMM.DLL::mixerGetNumDevs @ 004a5620 ==== 
 * signature: UINT __stdcall mixerGetNumDevs(void)
 * body: 004a5620-004a5625
 * thunk to: WINMM.DLL::mixerGetNumDevs
 */

UINT __stdcall mixerGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a5620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = mixerGetNumDevs();
  return UVar1;
}


