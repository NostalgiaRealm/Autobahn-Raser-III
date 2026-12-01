
/* ==== KERNEL32.DLL::GetDriveTypeA @ 005b98c6 ==== 
 * signature: UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
 * body: 005b98c6-005b98cb
 * thunk to: KERNEL32.DLL::GetDriveTypeA
 */

UINT GetDriveTypeA(LPCSTR lpRootPathName)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetDriveTypeA(lpRootPathName);
  return UVar1;
}


