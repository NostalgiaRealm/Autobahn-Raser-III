
/* ==== USER32.DLL::WaitMessage @ 00407d14 ==== 
 * signature: BOOL __stdcall WaitMessage(void)
 * body: 00407d14-00407d19
 * thunk to: USER32.DLL::WaitMessage
 */

BOOL __stdcall WaitMessage(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}


