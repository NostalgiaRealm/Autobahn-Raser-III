
/* ==== KERNEL32.DLL::GetProfileStringA @ 00407364 ==== 
 * signature: DWORD __stdcall GetProfileStringA(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpDefault, LPSTR lpReturnedString, DWORD nSize)
 * body: 00407364-00407369
 * thunk to: KERNEL32.DLL::GetProfileStringA
 */

DWORD __stdcall
GetProfileStringA(LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpDefault,LPSTR lpReturnedString,
                 DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetProfileStringA(lpAppName,lpKeyName,lpDefault,lpReturnedString,nSize);
  return DVar1;
}


