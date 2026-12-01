
/* ==== USER32.DLL::GetKeyboardType @ 0040281c ==== 
 * signature: int __stdcall GetKeyboardType(int nTypeFlag)
 * body: 0040281c-00402821
 * thunk to: USER32.DLL::GetKeyboardType
 */

int __stdcall GetKeyboardType(int nTypeFlag)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040281c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyboardType(nTypeFlag);
  return iVar1;
}


