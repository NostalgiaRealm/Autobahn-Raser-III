
/* ==== USER32.DLL::GetCursor @ 00407c78 ==== 
 * signature: HCURSOR __stdcall GetCursor(void)
 * body: 00407c78-00407c7d
 * thunk to: USER32.DLL::GetCursor
 */

HCURSOR __stdcall GetCursor(void)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetCursor();
  return pHVar1;
}


