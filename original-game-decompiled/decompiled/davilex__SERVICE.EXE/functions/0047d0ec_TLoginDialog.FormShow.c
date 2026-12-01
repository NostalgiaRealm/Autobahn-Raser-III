
/* ==== TLoginDialog.FormShow @ 0047d0ec ==== 
 * signature: undefined __register TLoginDialog.FormShow(int param_1)
 * body: 0047d0ec-0047d131
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TLoginDialog_FormShow(int param_1)

{
  int iVar1;
  
  iVar1 = TForm_get_ClientWidth(*(int **)(param_1 + 0x2c4));
  if (iVar1 <= *(int *)(*(int *)(param_1 + 0x2cc) + 0x38) +
               *(int *)(*(int *)(param_1 + 0x2cc) + 0x30)) {
    iVar1 = TForm_get_ClientWidth(*(int **)(param_1 + 0x2c4));
    TControl_set_Width(*(int **)(param_1 + 0x2cc),
                       (iVar1 - *(int *)(*(int *)(param_1 + 0x2cc) + 0x30)) + -5);
  }
  return;
}


