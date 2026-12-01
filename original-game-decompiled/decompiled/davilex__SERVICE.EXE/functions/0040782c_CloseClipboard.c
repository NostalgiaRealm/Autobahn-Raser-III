
/* ==== USER32.DLL::CloseClipboard @ 0040782c ==== 
 * signature: BOOL __stdcall CloseClipboard(void)
 * body: 0040782c-00407831
 * thunk to: USER32.DLL::CloseClipboard
 */

BOOL __stdcall CloseClipboard(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040782c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseClipboard();
  return BVar1;
}


