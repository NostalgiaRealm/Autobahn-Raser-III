
/* ==== WINMM.DLL::mixerGetNumDevs @ 004bdccc ==== 
 * signature: UINT __stdcall mixerGetNumDevs(void)
 * body: 004bdccc-004bdcd1
 * thunk to: WINMM.DLL::mixerGetNumDevs
 */

UINT __stdcall mixerGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = mixerGetNumDevs();
  return UVar1;
}


