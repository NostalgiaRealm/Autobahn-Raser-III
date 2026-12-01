
/* ==== KERNEL32.DLL::SetVolumeLabelA @ 004077a0 ==== 
 * signature: BOOL __stdcall SetVolumeLabelA(LPCSTR lpRootPathName, LPCSTR lpVolumeName)
 * body: 004077a0-004077a5
 * thunk to: KERNEL32.DLL::SetVolumeLabelA
 */

BOOL __stdcall SetVolumeLabelA(LPCSTR lpRootPathName,LPCSTR lpVolumeName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004077a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetVolumeLabelA(lpRootPathName,lpVolumeName);
  return BVar1;
}


