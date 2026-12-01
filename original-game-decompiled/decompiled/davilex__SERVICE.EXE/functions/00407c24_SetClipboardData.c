
/* ==== USER32.DLL::SetClipboardData @ 00407c24 ==== 
 * signature: HANDLE __stdcall SetClipboardData(UINT uFormat, HANDLE hMem)
 * body: 00407c24-00407c29
 * thunk to: USER32.DLL::SetClipboardData
 */

HANDLE __stdcall SetClipboardData(UINT uFormat,HANDLE hMem)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = SetClipboardData(uFormat,hMem);
  return pvVar1;
}


