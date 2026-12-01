
/* ==== WINMM.DLL::midiInGetNumDevs @ 004a5600 ==== 
 * signature: UINT __stdcall midiInGetNumDevs(void)
 * body: 004a5600-004a5605
 * thunk to: WINMM.DLL::midiInGetNumDevs
 */

UINT __stdcall midiInGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a5600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = midiInGetNumDevs();
  return UVar1;
}


