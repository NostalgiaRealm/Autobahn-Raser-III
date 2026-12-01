
/* ==== KERNEL32.DLL::SetThreadLocale @ 004074ac ==== 
 * signature: BOOL __stdcall SetThreadLocale(LCID Locale)
 * body: 004074ac-004074b1
 * thunk to: KERNEL32.DLL::SetThreadLocale
 */

BOOL __stdcall SetThreadLocale(LCID Locale)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004074ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetThreadLocale(Locale);
  return BVar1;
}


