
/* ==== TfrmMainScreen.btnInternetClick @ 0049ddb8 ==== 
 * signature: undefined __register TfrmMainScreen.btnInternetClick(int param_1)
 * body: 0049ddb8-0049dde6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMainScreen_btnInternetClick(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00498a90();
  if (iVar1 == 1) {
    FUN_00491288(*(LPCSTR *)(*(int *)(*(int *)PTR_DAT_004ab694 + 0xcc) + 0x40));
    *(undefined1 *)(param_1 + 0x33c) = 1;
  }
  return;
}


