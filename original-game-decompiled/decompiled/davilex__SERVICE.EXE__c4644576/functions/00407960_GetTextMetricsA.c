
/* ==== GDI32.DLL::GetTextMetricsA @ 00407960 ==== 
 * signature: BOOL __stdcall GetTextMetricsA(HDC hdc, LPTEXTMETRICA lptm)
 * body: 00407960-00407965
 * thunk to: GDI32.DLL::GetTextMetricsA
 */

BOOL __stdcall GetTextMetricsA(HDC hdc,LPTEXTMETRICA lptm)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetTextMetricsA(hdc,lptm);
  return BVar1;
}


