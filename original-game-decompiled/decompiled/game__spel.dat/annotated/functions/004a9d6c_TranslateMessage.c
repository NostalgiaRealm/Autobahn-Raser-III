
/* ==== USER32.DLL::TranslateMessage @ 004a9d6c ==== 
 * signature: BOOL __stdcall TranslateMessage(MSG * lpMsg)
 * body: 004a9d6c-004a9d71
 * thunk to: USER32.DLL::TranslateMessage
 */

BOOL TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a9d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}


