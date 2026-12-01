
/* ==== USER32.DLL::IsCharAlphaNumericA @ 00407df8 ==== 
 * signature: BOOL __stdcall IsCharAlphaNumericA(CHAR ch)
 * body: 00407df8-00407dfd
 * thunk to: USER32.DLL::IsCharAlphaNumericA
 */

BOOL __stdcall IsCharAlphaNumericA(CHAR ch)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsCharAlphaNumericA(ch);
  return BVar1;
}


