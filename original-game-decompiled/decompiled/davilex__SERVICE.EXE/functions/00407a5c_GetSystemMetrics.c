
/* ==== USER32.DLL::GetSystemMetrics @ 00407a5c ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 00407a5c-00407a61
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


