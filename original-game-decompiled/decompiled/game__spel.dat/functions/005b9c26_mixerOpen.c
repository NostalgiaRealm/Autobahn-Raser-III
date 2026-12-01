
/* ==== WINMM.DLL::mixerOpen @ 005b9c26 ==== 
 * signature: MMRESULT __stdcall mixerOpen(LPHMIXER phmx, UINT uMxId, DWORD_PTR dwCallback, DWORD_PTR dwInstance, DWORD fdwOpen)
 * body: 005b9c26-005b9c2b
 * thunk to: WINMM.DLL::mixerOpen
 */

MMRESULT mixerOpen(LPHMIXER phmx,UINT uMxId,DWORD_PTR dwCallback,DWORD_PTR dwInstance,DWORD fdwOpen)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9c26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = mixerOpen(phmx,uMxId,dwCallback,dwInstance,fdwOpen);
  return MVar1;
}


