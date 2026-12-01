
/* ==== USER32.DLL::EmptyClipboard @ 00407bd0 ==== 
 * signature: BOOL __stdcall EmptyClipboard(void)
 * body: 00407bd0-00407bd5
 * thunk to: USER32.DLL::EmptyClipboard
 */

BOOL __stdcall EmptyClipboard(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EmptyClipboard();
  return BVar1;
}


