
/* ==== ADVAPI32.DLL::RegCloseKey @ 0040717c ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 0040717c-00407181
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040717c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}


