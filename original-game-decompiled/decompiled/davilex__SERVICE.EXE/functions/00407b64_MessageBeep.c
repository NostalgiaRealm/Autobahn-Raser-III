
/* ==== USER32.DLL::MessageBeep @ 00407b64 ==== 
 * signature: BOOL __stdcall MessageBeep(UINT uType)
 * body: 00407b64-00407b69
 * thunk to: USER32.DLL::MessageBeep
 */

BOOL __stdcall MessageBeep(UINT uType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MessageBeep(uType);
  return BVar1;
}


