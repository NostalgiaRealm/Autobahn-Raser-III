
/* ==== ADVAPI32.DLL::RegDeleteValueA @ 00407478 ==== 
 * signature: LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
 * body: 00407478-0040747d
 * thunk to: ADVAPI32.DLL::RegDeleteValueA
 */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey,LPCSTR lpValueName)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteValueA(hKey,lpValueName);
  return LVar1;
}


