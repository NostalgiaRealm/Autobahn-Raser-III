
/* ==== USER32.DLL::GetActiveWindow @ 0040793c ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 0040793c-00407941
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND __stdcall GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040793c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


