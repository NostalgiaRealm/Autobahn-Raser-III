
/* ==== TfrmHighScoreDlg.GDIFormShow @ 004950e8 ==== 
 * signature: undefined TfrmHighScoreDlg.GDIFormShow(void)
 * body: 004950e8-00495135
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmHighScoreDlg_GDIFormShow(int *param_1)

{
  int *piVar1;
  
  TfrmCoolDialog_GDIFormShow(param_1);
  piVar1 = (int *)param_1[0xbe];
  *(undefined1 *)(piVar1 + 0x7a) = 1;
  (**(code **)(*piVar1 + 0xb0))();
  FUN_00480448(*(int **)PTR_DAT_004ab694,(undefined4 *)&DAT_00495140);
  TGDIButton_set_Definition((int *)param_1[0xbd],*(int *)(*(int *)PTR_DAT_004ab694 + 0x88));
  return;
}


