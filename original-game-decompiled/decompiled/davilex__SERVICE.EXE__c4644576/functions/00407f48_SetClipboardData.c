
/* ==== USER32.DLL::SetClipboardData @ 00407f48 ==== 
 * signature: HANDLE __stdcall SetClipboardData(UINT uFormat, HANDLE hMem)
 * body: 00407f48-00407f4d
 * thunk to: USER32.DLL::SetClipboardData
 */

HANDLE __stdcall SetClipboardData(UINT uFormat,HANDLE hMem)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = SetClipboardData(uFormat,hMem);
  return pvVar1;
}


