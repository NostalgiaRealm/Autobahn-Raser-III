
/* ==== ADVAPI32.DLL::RegEnumValueA @ 0040719c ==== 
 * signature: LSTATUS __stdcall RegEnumValueA(HKEY hKey, DWORD dwIndex, LPSTR lpValueName, LPDWORD lpcchValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
 * body: 0040719c-004071a1
 * thunk to: ADVAPI32.DLL::RegEnumValueA
 */

LSTATUS __stdcall
RegEnumValueA(HKEY hKey,DWORD dwIndex,LPSTR lpValueName,LPDWORD lpcchValueName,LPDWORD lpReserved,
             LPDWORD lpType,LPBYTE lpData,LPDWORD lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040719c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegEnumValueA(hKey,dwIndex,lpValueName,lpcchValueName,lpReserved,lpType,lpData,lpcbData);
  return LVar1;
}


