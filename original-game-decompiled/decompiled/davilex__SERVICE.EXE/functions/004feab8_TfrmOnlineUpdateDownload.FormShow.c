
/* ==== TfrmOnlineUpdateDownload.FormShow @ 004feab8 ==== 
 * signature: undefined TfrmOnlineUpdateDownload.FormShow(void)
 * body: 004feab8-004feb5d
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
  puStack_28 = &UNK_004feb5e;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_10 = param_2;
  iStack_8 = param_1;
  FUN_0040d56c(*(undefined **)(param_1 + 0x2c8),(int *)&puStack_c);
  FUN_00411228(*(undefined4 *)(*(int *)(iStack_8 + 0x2dc) + 0x30),
               *(undefined4 *)(*(int *)(iStack_8 + 0x2dc) + 0x34),
               *(undefined4 *)(*(int *)(iStack_8 + 0x2dc) + 0x38),auStack_20,
               *(undefined4 *)(*(int *)(iStack_8 + 0x2dc) + 0x3c));
  uVar1 = FUN_004485c4(iStack_8);
  FUN_004fea70(auStack_20,uVar1,&puStack_c);
  TLabel_set_Caption(*(int *)(iStack_8 + 0x2dc),puStack_c);
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004feb65;
  puStack_28 = (undefined *)0x4feb5d;
  FUN_00403e30((int *)&puStack_c);
  return;
}


