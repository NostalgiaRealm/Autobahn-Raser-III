
/* ==== USER32.DLL::LoadKeyboardLayoutA @ 00407e60 ==== 
 * signature: HKL __stdcall LoadKeyboardLayoutA(LPCSTR pwszKLID, UINT Flags)
 * body: 00407e60-00407e65
 * thunk to: USER32.DLL::LoadKeyboardLayoutA
 */

HKL __stdcall LoadKeyboardLayoutA(LPCSTR pwszKLID,UINT Flags)

{
  HKL pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadKeyboardLayoutA(pwszKLID,Flags);
  return pHVar1;
}


