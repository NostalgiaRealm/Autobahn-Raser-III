
/* ==== USER32.DLL::GetSysColor @ 00407a4c ==== 
 * signature: DWORD __stdcall GetSysColor(int nIndex)
 * body: 00407a4c-00407a51
 * thunk to: USER32.DLL::GetSysColor
 */

DWORD __stdcall GetSysColor(int nIndex)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetSysColor(nIndex);
  return DVar1;
}


