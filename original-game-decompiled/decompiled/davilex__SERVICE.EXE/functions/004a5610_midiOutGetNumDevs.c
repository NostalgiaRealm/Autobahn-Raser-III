
/* ==== WINMM.DLL::midiOutGetNumDevs @ 004a5610 ==== 
 * signature: UINT __stdcall midiOutGetNumDevs(void)
 * body: 004a5610-004a5615
 * thunk to: WINMM.DLL::midiOutGetNumDevs
 */

UINT __stdcall midiOutGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a5610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = midiOutGetNumDevs();
  return UVar1;
}


