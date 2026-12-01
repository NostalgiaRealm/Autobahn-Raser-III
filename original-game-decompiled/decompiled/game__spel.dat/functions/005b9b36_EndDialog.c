
/* ==== USER32.DLL::EndDialog @ 005b9b36 ==== 
 * signature: BOOL __stdcall EndDialog(HWND hDlg, INT_PTR nResult)
 * body: 005b9b36-005b9b3b
 * thunk to: USER32.DLL::EndDialog
 */

BOOL EndDialog(HWND hDlg,INT_PTR nResult)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndDialog(hDlg,nResult);
  return BVar1;
}


