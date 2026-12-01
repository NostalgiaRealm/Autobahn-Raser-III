
/* ==== OLEAUT32.DLL::GetErrorInfo @ 0040f508 ==== 
 * signature: HRESULT __stdcall GetErrorInfo(ULONG dwReserved, IErrorInfo * * pperrinfo)
 * body: 0040f508-0040f50d
 * thunk to: OLEAUT32.DLL::GetErrorInfo
 */

HRESULT __stdcall GetErrorInfo(ULONG dwReserved,IErrorInfo **pperrinfo)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = GetErrorInfo(dwReserved,pperrinfo);
  return HVar1;
}


