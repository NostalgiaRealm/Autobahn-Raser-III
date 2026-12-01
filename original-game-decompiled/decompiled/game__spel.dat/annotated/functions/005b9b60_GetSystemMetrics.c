
/* ==== USER32.DLL::GetSystemMetrics @ 005b9b60 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 005b9b60-005b9b65
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


