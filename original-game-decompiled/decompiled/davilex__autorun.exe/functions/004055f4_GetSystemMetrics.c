
/* ==== USER32.DLL::GetSystemMetrics @ 004055f4 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 004055f4-004055f9
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


