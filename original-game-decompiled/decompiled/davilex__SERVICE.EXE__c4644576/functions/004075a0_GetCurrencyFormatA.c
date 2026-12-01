
/* ==== KERNEL32.DLL::GetCurrencyFormatA @ 004075a0 ==== 
 * signature: int __stdcall GetCurrencyFormatA(LCID Locale, DWORD dwFlags, LPCSTR lpValue, CURRENCYFMTA * lpFormat, LPSTR lpCurrencyStr, int cchCurrency)
 * body: 004075a0-004075a5
 * thunk to: KERNEL32.DLL::GetCurrencyFormatA
 */

int __stdcall
GetCurrencyFormatA(LCID Locale,DWORD dwFlags,LPCSTR lpValue,CURRENCYFMTA *lpFormat,
                  LPSTR lpCurrencyStr,int cchCurrency)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetCurrencyFormatA(Locale,dwFlags,lpValue,lpFormat,lpCurrencyStr,cchCurrency);
  return iVar1;
}


