
/* ==== KERNEL32.DLL::GetThreadLocale @ 00405608 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 00405608-0040560d
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}


