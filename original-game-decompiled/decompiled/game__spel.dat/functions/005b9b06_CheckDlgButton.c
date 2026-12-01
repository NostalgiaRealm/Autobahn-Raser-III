
/* ==== USER32.DLL::CheckDlgButton @ 005b9b06 ==== 
 * signature: BOOL __stdcall CheckDlgButton(HWND hDlg, int nIDButton, UINT uCheck)
 * body: 005b9b06-005b9b0b
 * thunk to: USER32.DLL::CheckDlgButton
 */

BOOL CheckDlgButton(HWND hDlg,int nIDButton,UINT uCheck)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9b06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CheckDlgButton(hDlg,nIDButton,uCheck);
  return BVar1;
}


