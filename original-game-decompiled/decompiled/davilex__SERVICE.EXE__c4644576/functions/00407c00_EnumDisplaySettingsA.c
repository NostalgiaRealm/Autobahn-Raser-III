
/* ==== USER32.DLL::EnumDisplaySettingsA @ 00407c00 ==== 
 * signature: BOOL __stdcall EnumDisplaySettingsA(LPCSTR lpszDeviceName, DWORD iModeNum, DEVMODEA * lpDevMode)
 * body: 00407c00-00407c05
 * thunk to: USER32.DLL::EnumDisplaySettingsA
 */

BOOL __stdcall EnumDisplaySettingsA(LPCSTR lpszDeviceName,DWORD iModeNum,DEVMODEA *lpDevMode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumDisplaySettingsA(lpszDeviceName,iModeNum,lpDevMode);
  return BVar1;
}


