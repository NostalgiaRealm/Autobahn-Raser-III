
/* ==== USER32.DLL::IsCharAlphaA @ 00407adc ==== 
 * signature: BOOL __stdcall IsCharAlphaA(CHAR ch)
 * body: 00407adc-00407ae1
 * thunk to: USER32.DLL::IsCharAlphaA
 */

BOOL __stdcall IsCharAlphaA(CHAR ch)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsCharAlphaA(ch);
  return BVar1;
}


