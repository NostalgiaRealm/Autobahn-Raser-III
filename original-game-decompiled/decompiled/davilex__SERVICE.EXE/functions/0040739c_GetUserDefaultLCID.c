
/* ==== KERNEL32.DLL::GetUserDefaultLCID @ 0040739c ==== 
 * signature: LCID __stdcall GetUserDefaultLCID(void)
 * body: 0040739c-004073a1
 * thunk to: KERNEL32.DLL::GetUserDefaultLCID
 */

LCID __stdcall GetUserDefaultLCID(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040739c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetUserDefaultLCID();
  return LVar1;
}


