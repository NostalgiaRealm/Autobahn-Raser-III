
/* ==== TfrmOnlineUpdateDownload.FormShow @ 005184c4 ==== 
 * signature: undefined TfrmOnlineUpdateDownload.FormShow(void)
 * body: 005184c4-00518569
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdateDownload_FormShow(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 auStack_20 [4];
  undefined4 uStack_10;
  uint *puStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  puStack_28 = &UNK_0051856a;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_10 = param_2;
  iStack_8 = param_1;
  FUN_0040db08(*(undefined **)(param_1 + 0x2d4),(int *)&puStack_c);
  FUN_00411840(*(undefined4 *)(*(int *)(iStack_8 + 0x2e0) + 0x30),
               *(undefined4 *)(*(int *)(iStack_8 + 0x2e0) + 0x34),
               *(undefined4 *)(*(int *)(iStack_8 + 0x2e0) + 0x38),auStack_20,
               *(undefined4 *)(*(int *)(iStack_8 + 0x2e0) + 0x3c));
  uVar1 = FUN_0044b094(iStack_8);
  FUN_0051847c(auStack_20,uVar1,&puStack_c);
  TGroupBox_set_Caption(*(int *)(iStack_8 + 0x2e0),puStack_c);
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_00518571;
  puStack_28 = (undefined *)0x518569;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


