
/* ==== WINMM.DLL::auxGetDevCapsA @ 004bdc6c ==== 
 * signature: MMRESULT __stdcall auxGetDevCapsA(UINT_PTR uDeviceID, LPAUXCAPSA pac, UINT cbac)
 * body: 004bdc6c-004bdc71
 * thunk to: WINMM.DLL::auxGetDevCapsA
 */

MMRESULT __stdcall auxGetDevCapsA(UINT_PTR uDeviceID,LPAUXCAPSA pac,UINT cbac)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = auxGetDevCapsA(uDeviceID,pac,cbac);
  return MVar1;
}


