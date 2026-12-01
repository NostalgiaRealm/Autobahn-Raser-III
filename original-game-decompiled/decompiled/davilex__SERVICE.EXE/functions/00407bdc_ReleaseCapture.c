
/* ==== USER32.DLL::ReleaseCapture @ 00407bdc ==== 
 * signature: BOOL __stdcall ReleaseCapture(void)
 * body: 00407bdc-00407be1
 * thunk to: USER32.DLL::ReleaseCapture
 */

BOOL __stdcall ReleaseCapture(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseCapture();
  return BVar1;
}


