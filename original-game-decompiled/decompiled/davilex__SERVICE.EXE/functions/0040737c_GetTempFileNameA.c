
/* ==== KERNEL32.DLL::GetTempFileNameA @ 0040737c ==== 
 * signature: UINT __stdcall GetTempFileNameA(LPCSTR lpPathName, LPCSTR lpPrefixString, UINT uUnique, LPSTR lpTempFileName)
 * body: 0040737c-00407381
 * thunk to: KERNEL32.DLL::GetTempFileNameA
 */

UINT __stdcall
GetTempFileNameA(LPCSTR lpPathName,LPCSTR lpPrefixString,UINT uUnique,LPSTR lpTempFileName)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040737c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetTempFileNameA(lpPathName,lpPrefixString,uUnique,lpTempFileName);
  return UVar1;
}


