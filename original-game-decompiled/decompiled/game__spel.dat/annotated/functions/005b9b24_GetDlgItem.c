
/* ==== USER32.DLL::GetDlgItem @ 005b9b24 ==== 
 * signature: HWND __stdcall GetDlgItem(HWND hDlg, int nIDDlgItem)
 * body: 005b9b24-005b9b29
 * thunk to: USER32.DLL::GetDlgItem
 */

HWND GetDlgItem(HWND hDlg,int nIDDlgItem)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDlgItem(hDlg,nIDDlgItem);
  return pHVar1;
}


