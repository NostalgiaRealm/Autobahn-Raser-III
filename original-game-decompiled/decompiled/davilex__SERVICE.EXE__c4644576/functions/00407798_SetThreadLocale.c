
/* ==== KERNEL32.DLL::SetThreadLocale @ 00407798 ==== 
 * signature: BOOL __stdcall SetThreadLocale(LCID Locale)
 * body: 00407798-0040779d
 * thunk to: KERNEL32.DLL::SetThreadLocale
 */

BOOL __stdcall SetThreadLocale(LCID Locale)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetThreadLocale(Locale);
  return BVar1;
}


