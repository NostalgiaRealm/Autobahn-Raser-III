
/* ==== USER32.DLL::IsCharAlphaA @ 00407df0 ==== 
 * signature: BOOL __stdcall IsCharAlphaA(CHAR ch)
 * body: 00407df0-00407df5
 * thunk to: USER32.DLL::IsCharAlphaA
 */

BOOL __stdcall IsCharAlphaA(CHAR ch)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsCharAlphaA(ch);
  return BVar1;
}


