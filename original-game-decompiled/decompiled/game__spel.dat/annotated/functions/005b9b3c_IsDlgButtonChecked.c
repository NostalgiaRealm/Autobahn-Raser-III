
/* ==== USER32.DLL::IsDlgButtonChecked @ 005b9b3c ==== 
 * signature: UINT __stdcall IsDlgButtonChecked(HWND hDlg, int nIDButton)
 * body: 005b9b3c-005b9b41
 * thunk to: USER32.DLL::IsDlgButtonChecked
 */

UINT IsDlgButtonChecked(HWND hDlg,int nIDButton)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = IsDlgButtonChecked(hDlg,nIDButton);
  return UVar1;
}


