
/* ==== TLoginDialog.FormShow @ 00484b0c ==== 
 * signature: undefined __register TLoginDialog.FormShow(int param_1)
 * body: 00484b0c-00484b51
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TLoginDialog_FormShow(int param_1)

{
  int iVar1;
  
  iVar1 = TForm_get_ClientWidth(*(int **)(param_1 + 0x2d0));
  if (iVar1 <= *(int *)(*(int *)(param_1 + 0x2d8) + 0x38) +
               *(int *)(*(int *)(param_1 + 0x2d8) + 0x30)) {
    iVar1 = TForm_get_ClientWidth(*(int **)(param_1 + 0x2d0));
    TControl_set_Width(*(int **)(param_1 + 0x2d8),
                       (iVar1 - *(int *)(*(int *)(param_1 + 0x2d8) + 0x30)) + -5);
  }
  return;
}


