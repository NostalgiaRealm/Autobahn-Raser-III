
/* ==== KERNEL32.DLL::EnumSystemLocalesA @ 005b9a52 ==== 
 * signature: BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
 * body: 005b9a52-005b9a57
 * thunk to: KERNEL32.DLL::EnumSystemLocalesA
 */

BOOL EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc,DWORD dwFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumSystemLocalesA(lpLocaleEnumProc,dwFlags);
  return BVar1;
}


