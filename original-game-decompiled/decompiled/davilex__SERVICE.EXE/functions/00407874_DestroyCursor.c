
/* ==== USER32.DLL::DestroyCursor @ 00407874 ==== 
 * signature: BOOL __stdcall DestroyCursor(HCURSOR hCursor)
 * body: 00407874-00407879
 * thunk to: USER32.DLL::DestroyCursor
 */

BOOL __stdcall DestroyCursor(HCURSOR hCursor)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyCursor(hCursor);
  return BVar1;
}


