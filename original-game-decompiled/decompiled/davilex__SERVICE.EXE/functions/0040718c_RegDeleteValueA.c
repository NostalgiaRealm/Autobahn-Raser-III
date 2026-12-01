
/* ==== ADVAPI32.DLL::RegDeleteValueA @ 0040718c ==== 
 * signature: LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
 * body: 0040718c-00407191
 * thunk to: ADVAPI32.DLL::RegDeleteValueA
 */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey,LPCSTR lpValueName)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040718c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteValueA(hKey,lpValueName);
  return LVar1;
}


