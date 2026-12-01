
/* ==== KERNEL32.DLL::GetUserDefaultLCID @ 005b9a58 ==== 
 * signature: LCID __stdcall GetUserDefaultLCID(void)
 * body: 005b9a58-005b9a5d
 * thunk to: KERNEL32.DLL::GetUserDefaultLCID
 */

LCID GetUserDefaultLCID(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetUserDefaultLCID();
  return LVar1;
}


