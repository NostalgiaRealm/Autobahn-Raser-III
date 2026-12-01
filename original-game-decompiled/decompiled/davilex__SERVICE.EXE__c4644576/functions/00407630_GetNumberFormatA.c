
/* ==== KERNEL32.DLL::GetNumberFormatA @ 00407630 ==== 
 * signature: int __stdcall GetNumberFormatA(LCID Locale, DWORD dwFlags, LPCSTR lpValue, NUMBERFMTA * lpFormat, LPSTR lpNumberStr, int cchNumber)
 * body: 00407630-00407635
 * thunk to: KERNEL32.DLL::GetNumberFormatA
 */

int __stdcall
GetNumberFormatA(LCID Locale,DWORD dwFlags,LPCSTR lpValue,NUMBERFMTA *lpFormat,LPSTR lpNumberStr,
                int cchNumber)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetNumberFormatA(Locale,dwFlags,lpValue,lpFormat,lpNumberStr,cchNumber);
  return iVar1;
}


