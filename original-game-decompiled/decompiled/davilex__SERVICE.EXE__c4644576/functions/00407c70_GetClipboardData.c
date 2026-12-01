
/* ==== USER32.DLL::GetClipboardData @ 00407c70 ==== 
 * signature: HANDLE __stdcall GetClipboardData(UINT uFormat)
 * body: 00407c70-00407c75
 * thunk to: USER32.DLL::GetClipboardData
 */

HANDLE __stdcall GetClipboardData(UINT uFormat)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetClipboardData(uFormat);
  return pvVar1;
}


