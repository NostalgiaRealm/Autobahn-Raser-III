
/* ==== USER32.DLL::WaitMessage @ 00408030 ==== 
 * signature: BOOL __stdcall WaitMessage(void)
 * body: 00408030-00408035
 * thunk to: USER32.DLL::WaitMessage
 */

BOOL __stdcall WaitMessage(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00408030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}


