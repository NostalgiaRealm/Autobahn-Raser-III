
/* ==== KERNEL32.DLL::GetOEMCP @ 0040734c ==== 
 * signature: UINT __stdcall GetOEMCP(void)
 * body: 0040734c-00407351
 * thunk to: KERNEL32.DLL::GetOEMCP
 */

UINT __stdcall GetOEMCP(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040734c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetOEMCP();
  return UVar1;
}


