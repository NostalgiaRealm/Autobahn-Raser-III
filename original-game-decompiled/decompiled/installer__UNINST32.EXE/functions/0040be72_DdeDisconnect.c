
/* ==== USER32.DLL::DdeDisconnect @ 0040be72 ==== 
 * signature: BOOL __stdcall DdeDisconnect(HCONV hConv)
 * body: 0040be72-0040be77
 * thunk to: USER32.DLL::DdeDisconnect
 */

BOOL DdeDisconnect(HCONV hConv)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040be72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeDisconnect(hConv);
  return BVar1;
}


