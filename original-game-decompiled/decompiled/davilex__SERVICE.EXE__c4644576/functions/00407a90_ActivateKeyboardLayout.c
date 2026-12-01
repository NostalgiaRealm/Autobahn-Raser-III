
/* ==== USER32.DLL::ActivateKeyboardLayout @ 00407a90 ==== 
 * signature: HKL __stdcall ActivateKeyboardLayout(HKL hkl, UINT Flags)
 * body: 00407a90-00407a95
 * thunk to: USER32.DLL::ActivateKeyboardLayout
 */

HKL __stdcall ActivateKeyboardLayout(HKL hkl,UINT Flags)

{
  HKL pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = ActivateKeyboardLayout(hkl,Flags);
  return pHVar1;
}


