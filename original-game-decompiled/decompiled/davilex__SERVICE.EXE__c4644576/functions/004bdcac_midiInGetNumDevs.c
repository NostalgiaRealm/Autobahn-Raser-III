
/* ==== WINMM.DLL::midiInGetNumDevs @ 004bdcac ==== 
 * signature: UINT __stdcall midiInGetNumDevs(void)
 * body: 004bdcac-004bdcb1
 * thunk to: WINMM.DLL::midiInGetNumDevs
 */

UINT __stdcall midiInGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdcac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = midiInGetNumDevs();
  return UVar1;
}


