
/* ==== WINMM.DLL::timeGetTime @ 005b9c0e ==== 
 * signature: DWORD __stdcall timeGetTime(void)
 * body: 005b9c0e-005b9c13
 * thunk to: WINMM.DLL::timeGetTime
 */

DWORD timeGetTime(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = timeGetTime();
  return DVar1;
}


