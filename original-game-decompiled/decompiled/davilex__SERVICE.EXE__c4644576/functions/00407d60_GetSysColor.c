
/* ==== USER32.DLL::GetSysColor @ 00407d60 ==== 
 * signature: DWORD __stdcall GetSysColor(int nIndex)
 * body: 00407d60-00407d65
 * thunk to: USER32.DLL::GetSysColor
 */

DWORD __stdcall GetSysColor(int nIndex)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetSysColor(nIndex);
  return DVar1;
}


