
/* ==== TMailAddressDlg.OKButtonClick @ 004a6dac ==== 
 * signature: undefined TMailAddressDlg.OKButtonClick(void)
 * body: 004a6dac-004a6e36
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TMailAddressDlg_OKButtonClick(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  puStack_18 = &UNK_004a6e37;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_c = param_2;
  iStack_8 = param_1;
  TLabel_get_Caption(*(int *)(param_1 + 0x2d4),(int *)&puStack_10);
  FUN_00404088((undefined1 *)(*(int *)(iStack_8 + 0x2e0) + 4),puStack_10,0xff);
  TLabel_get_Caption(*(int *)(iStack_8 + 0x2d0),(int *)&puStack_10);
  FUN_00404088((undefined1 *)(*(int *)(iStack_8 + 0x2e0) + 0x104),puStack_10,0xff);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004a6e3e;
  puStack_18 = (undefined *)0x4a6e36;
  FUN_00403e30((int *)&puStack_10);
  return;
}


