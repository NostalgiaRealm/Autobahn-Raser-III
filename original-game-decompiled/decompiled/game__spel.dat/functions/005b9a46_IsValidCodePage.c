
/* ==== KERNEL32.DLL::IsValidCodePage @ 005b9a46 ==== 
 * signature: BOOL __stdcall IsValidCodePage(UINT CodePage)
 * body: 005b9a46-005b9a4b
 * thunk to: KERNEL32.DLL::IsValidCodePage
 */

BOOL IsValidCodePage(UINT CodePage)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsValidCodePage(CodePage);
  return BVar1;
}


