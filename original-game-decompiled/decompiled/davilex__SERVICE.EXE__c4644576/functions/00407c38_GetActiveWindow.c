
/* ==== USER32.DLL::GetActiveWindow @ 00407c38 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 00407c38-00407c3d
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND __stdcall GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


