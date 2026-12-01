
/* ==== USER32.DLL::MessageBeep @ 004a9d7e ==== 
 * signature: BOOL __stdcall MessageBeep(UINT uType)
 * body: 004a9d7e-004a9d83
 * thunk to: USER32.DLL::MessageBeep
 */

BOOL MessageBeep(UINT uType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a9d7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MessageBeep(uType);
  return BVar1;
}


