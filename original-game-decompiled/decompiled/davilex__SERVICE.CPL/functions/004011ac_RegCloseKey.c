
/* ==== ADVAPI32.DLL::RegCloseKey @ 004011ac ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 004011ac-004011b1
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}


