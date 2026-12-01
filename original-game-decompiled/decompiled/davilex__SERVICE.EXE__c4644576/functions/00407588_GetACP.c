
/* ==== KERNEL32.DLL::GetACP @ 00407588 ==== 
 * signature: UINT __stdcall GetACP(void)
 * body: 00407588-0040758d
 * thunk to: KERNEL32.DLL::GetACP
 */

UINT __stdcall GetACP(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetACP();
  return UVar1;
}


