
/* ==== WINMM.DLL::joyGetNumDevs @ 004a55d8 ==== 
 * signature: UINT __stdcall joyGetNumDevs(void)
 * body: 004a55d8-004a55dd
 * thunk to: WINMM.DLL::joyGetNumDevs
 */

UINT __stdcall joyGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a55d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = joyGetNumDevs();
  return UVar1;
}


