
/* ==== WINMM.DLL::midiOutGetNumDevs @ 004bdcbc ==== 
 * signature: UINT __stdcall midiOutGetNumDevs(void)
 * body: 004bdcbc-004bdcc1
 * thunk to: WINMM.DLL::midiOutGetNumDevs
 */

UINT __stdcall midiOutGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdcbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = midiOutGetNumDevs();
  return UVar1;
}


