
/* ==== WINMM.DLL::auxGetDevCapsA @ 004a55c0 ==== 
 * signature: MMRESULT __stdcall auxGetDevCapsA(UINT_PTR uDeviceID, LPAUXCAPSA pac, UINT cbac)
 * body: 004a55c0-004a55c5
 * thunk to: WINMM.DLL::auxGetDevCapsA
 */

MMRESULT __stdcall auxGetDevCapsA(UINT_PTR uDeviceID,LPAUXCAPSA pac,UINT cbac)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a55c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = auxGetDevCapsA(uDeviceID,pac,cbac);
  return MVar1;
}


