
/* ==== TMailAddressDlg.OKButtonClick @ 004bfc44 ==== 
 * signature: undefined TMailAddressDlg.OKButtonClick(void)
 * body: 004bfc44-004bfcd6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TMailAddressDlg_OKButtonClick(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  puStack_1c = &UNK_004bfcd7;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_c = param_2;
  iStack_8 = param_1;
  TGroupBox_get_Caption(*(int *)(param_1 + 0x2e0),(int *)&puStack_10);
  FUN_00404150((undefined1 *)(*(int *)(iStack_8 + 0x2ec) + 4),puStack_10,0xff);
  TGroupBox_get_Caption(*(int *)(iStack_8 + 0x2dc),(int *)&puStack_14);
  FUN_00404150((undefined1 *)(*(int *)(iStack_8 + 0x2ec) + 0x104),puStack_14,0xff);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_004bfcde;
  puStack_1c = (undefined *)0x4bfcd6;
  FUN_00403efc((int *)&puStack_14,2);
  return;
}


