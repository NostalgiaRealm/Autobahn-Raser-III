
/* ==== USER32.DLL::MessageBeep @ 00407e80 ==== 
 * signature: BOOL __stdcall MessageBeep(UINT uType)
 * body: 00407e80-00407e85
 * thunk to: USER32.DLL::MessageBeep
 */

BOOL __stdcall MessageBeep(UINT uType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MessageBeep(uType);
  return BVar1;
}


