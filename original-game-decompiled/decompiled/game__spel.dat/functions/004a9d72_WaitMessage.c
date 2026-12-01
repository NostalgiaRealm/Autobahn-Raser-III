
/* ==== USER32.DLL::WaitMessage @ 004a9d72 ==== 
 * signature: BOOL __stdcall WaitMessage(void)
 * body: 004a9d72-004a9d77
 * thunk to: USER32.DLL::WaitMessage
 */

BOOL WaitMessage(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a9d72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}


