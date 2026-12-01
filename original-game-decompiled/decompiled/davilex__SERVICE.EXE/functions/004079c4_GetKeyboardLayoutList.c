
/* ==== USER32.DLL::GetKeyboardLayoutList @ 004079c4 ==== 
 * signature: int __stdcall GetKeyboardLayoutList(int nBuff, HKL * lpList)
 * body: 004079c4-004079c9
 * thunk to: USER32.DLL::GetKeyboardLayoutList
 */

int __stdcall GetKeyboardLayoutList(int nBuff,HKL *lpList)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyboardLayoutList(nBuff,lpList);
  return iVar1;
}


