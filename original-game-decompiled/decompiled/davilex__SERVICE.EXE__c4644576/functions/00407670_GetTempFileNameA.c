
/* ==== KERNEL32.DLL::GetTempFileNameA @ 00407670 ==== 
 * signature: UINT __stdcall GetTempFileNameA(LPCSTR lpPathName, LPCSTR lpPrefixString, UINT uUnique, LPSTR lpTempFileName)
 * body: 00407670-00407675
 * thunk to: KERNEL32.DLL::GetTempFileNameA
 */

UINT __stdcall
GetTempFileNameA(LPCSTR lpPathName,LPCSTR lpPrefixString,UINT uUnique,LPSTR lpTempFileName)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetTempFileNameA(lpPathName,lpPrefixString,uUnique,lpTempFileName);
  return UVar1;
}


