
/* ==== TPasswordDialog.EditChange @ 00484560 ==== 
 * signature: undefined TPasswordDialog.EditChange(void)
 * body: 00484560-004845d9
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TPasswordDialog_EditChange(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_18 = &UNK_004845da;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TGroupBox_get_Caption(*(int *)(param_1 + 0x2d4),&iStack_8);
  bVar2 = iStack_8 != 0;
  (**(code **)(**(int **)(param_1 + 0x2d8) + 0x5c))(*(int **)(param_1 + 0x2d8),bVar2);
  (**(code **)(**(int **)(param_1 + 0x2dc) + 0x5c))(*(int **)(param_1 + 0x2dc),bVar2);
  if ((bVar2) || (*(char *)(param_1 + 0x2ec) != '\0')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x2e4) + 0x5c))(*(int **)(param_1 + 0x2e4),uVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004845e1;
  puStack_18 = (undefined *)0x4845d9;
  FUN_00403ed8(&iStack_8);
  return;
}


