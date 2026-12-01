
/* ==== KERNEL32.DLL::GetOEMCP @ 00407638 ==== 
 * signature: UINT __stdcall GetOEMCP(void)
 * body: 00407638-0040763d
 * thunk to: KERNEL32.DLL::GetOEMCP
 */

UINT __stdcall GetOEMCP(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetOEMCP();
  return UVar1;
}


