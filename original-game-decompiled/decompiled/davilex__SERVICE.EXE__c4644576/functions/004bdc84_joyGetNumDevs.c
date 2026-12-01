
/* ==== WINMM.DLL::joyGetNumDevs @ 004bdc84 ==== 
 * signature: UINT __stdcall joyGetNumDevs(void)
 * body: 004bdc84-004bdc89
 * thunk to: WINMM.DLL::joyGetNumDevs
 */

UINT __stdcall joyGetNumDevs(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdc84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = joyGetNumDevs();
  return UVar1;
}


