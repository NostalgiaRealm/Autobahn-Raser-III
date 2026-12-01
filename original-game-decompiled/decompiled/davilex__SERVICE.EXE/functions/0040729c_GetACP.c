
/* ==== KERNEL32.DLL::GetACP @ 0040729c ==== 
 * signature: UINT __stdcall GetACP(void)
 * body: 0040729c-004072a1
 * thunk to: KERNEL32.DLL::GetACP
 */

UINT __stdcall GetACP(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040729c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetACP();
  return UVar1;
}


