
/* ==== USER32.DLL::CloseClipboard @ 00407b10 ==== 
 * signature: BOOL __stdcall CloseClipboard(void)
 * body: 00407b10-00407b15
 * thunk to: USER32.DLL::CloseClipboard
 */

BOOL __stdcall CloseClipboard(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseClipboard();
  return BVar1;
}


