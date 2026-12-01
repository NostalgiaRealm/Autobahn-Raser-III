
/* ==== USER32.DLL::IsCharAlphaNumericA @ 00407ae4 ==== 
 * signature: BOOL __stdcall IsCharAlphaNumericA(CHAR ch)
 * body: 00407ae4-00407ae9
 * thunk to: USER32.DLL::IsCharAlphaNumericA
 */

BOOL __stdcall IsCharAlphaNumericA(CHAR ch)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsCharAlphaNumericA(ch);
  return BVar1;
}


