
/* ==== USER32.DLL::SetCursor @ 005b9b7e ==== 
 * signature: HCURSOR __stdcall SetCursor(HCURSOR hCursor)
 * body: 005b9b7e-005b9b83
 * thunk to: USER32.DLL::SetCursor
 */

HCURSOR SetCursor(HCURSOR hCursor)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetCursor(hCursor);
  return pHVar1;
}


