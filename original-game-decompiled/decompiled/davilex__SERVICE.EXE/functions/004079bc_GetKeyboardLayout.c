
/* ==== USER32.DLL::GetKeyboardLayout @ 004079bc ==== 
 * signature: HKL __stdcall GetKeyboardLayout(DWORD idThread)
 * body: 004079bc-004079c1
 * thunk to: USER32.DLL::GetKeyboardLayout
 */

HKL __stdcall GetKeyboardLayout(DWORD idThread)

{
  HKL pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetKeyboardLayout(idThread);
  return pHVar1;
}


