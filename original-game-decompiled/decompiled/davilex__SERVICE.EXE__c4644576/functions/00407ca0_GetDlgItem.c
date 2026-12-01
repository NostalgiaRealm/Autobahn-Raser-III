
/* ==== USER32.DLL::GetDlgItem @ 00407ca0 ==== 
 * signature: HWND __stdcall GetDlgItem(HWND hDlg, int nIDDlgItem)
 * body: 00407ca0-00407ca5
 * thunk to: USER32.DLL::GetDlgItem
 */

HWND __stdcall GetDlgItem(HWND hDlg,int nIDDlgItem)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDlgItem(hDlg,nIDDlgItem);
  return pHVar1;
}


