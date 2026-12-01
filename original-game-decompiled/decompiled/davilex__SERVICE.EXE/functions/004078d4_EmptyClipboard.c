
/* ==== USER32.DLL::EmptyClipboard @ 004078d4 ==== 
 * signature: BOOL __stdcall EmptyClipboard(void)
 * body: 004078d4-004078d9
 * thunk to: USER32.DLL::EmptyClipboard
 */

BOOL __stdcall EmptyClipboard(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004078d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EmptyClipboard();
  return BVar1;
}


