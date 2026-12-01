
/* ==== USER32.DLL::GetClipboardData @ 0040795c ==== 
 * signature: HANDLE __stdcall GetClipboardData(UINT uFormat)
 * body: 0040795c-00407961
 * thunk to: USER32.DLL::GetClipboardData
 */

HANDLE __stdcall GetClipboardData(UINT uFormat)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040795c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetClipboardData(uFormat);
  return pvVar1;
}


