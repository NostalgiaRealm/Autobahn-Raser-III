
/* ==== KERNEL32.DLL::GetThreadLocale @ 00407680 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 00407680-00407685
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}


