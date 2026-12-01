
/* ==== KERNEL32.DLL::GetSystemDefaultLCID @ 00407658 ==== 
 * signature: LCID __stdcall GetSystemDefaultLCID(void)
 * body: 00407658-0040765d
 * thunk to: KERNEL32.DLL::GetSystemDefaultLCID
 */

LCID __stdcall GetSystemDefaultLCID(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetSystemDefaultLCID();
  return LVar1;
}


