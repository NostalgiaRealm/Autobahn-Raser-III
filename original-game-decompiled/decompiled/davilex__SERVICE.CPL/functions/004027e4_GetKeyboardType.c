
/* ==== USER32.DLL::GetKeyboardType @ 004027e4 ==== 
 * signature: int __stdcall GetKeyboardType(int nTypeFlag)
 * body: 004027e4-004027e9
 * thunk to: USER32.DLL::GetKeyboardType
 */

int __stdcall GetKeyboardType(int nTypeFlag)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004027e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyboardType(nTypeFlag);
  return iVar1;
}


