
/* ==== TDownloadForm.dyn_1700 @ 004eeebc ==== 
 * signature: undefined TDownloadForm.dyn_1700(void)
 * body: 004eeebc-004eef31
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDownloadForm_dyn_1700(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  iStack_c = 0;
  puStack_28 = &UNK_004eefe0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  *(undefined1 *)(param_1 + 0x2d8) = 0;
  puStack_30 = (undefined1 *)0x4eeef6;
  iStack_8 = param_1;
  piVar1 = (int *)TDaviVersionLabel_vmt_02c(&PTR_TControl_vmt_000_004eede4,1,0);
  puStack_34 = &UNK_004eef32;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  TDaviVersionLabel_set_ShowInfoPrefix((int)piVar1,'\0');
  TGroupBox_get_Caption((int)piVar1,&iStack_c);
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_004eef39;
  puStack_34 = (undefined *)0x4eef31;
  FUN_004031bc(piVar1);
  return;
}


