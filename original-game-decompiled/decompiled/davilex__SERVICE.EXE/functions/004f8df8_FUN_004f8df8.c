
/* ==== FUN_004f8df8 @ 004f8df8 ==== 
 * signature: undefined FUN_004f8df8(void)
 * body: 004f8df8-004f8ec0
 */

void FUN_004f8df8(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  iStack_10 = 0;
  puStack_18 = &UNK_004f8ec1;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iStack_8 = param_1;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,&iStack_10);
  FUN_00409730(iStack_10,&UNK_004f8ed4,&puStack_c);
  FUN_00403e84((int *)(*(int *)PTR_DAT_0050a880 + 0x38),puStack_c);
  *(undefined4 *)(iStack_8 + 0x144) = 0x9c5;
  *(undefined4 *)(*(int *)(iStack_8 + 0x378) + 0x144) = 0xbbe;
  *(undefined4 *)(*(int *)(iStack_8 + 0x2c8) + 0x48) = 0xbbb;
  *(undefined4 *)(*(int *)(iStack_8 + 0x2cc) + 0x48) = 0xbbc;
  *(undefined4 *)(*(int *)(iStack_8 + 0x2d0) + 0x48) = 0xbbd;
  *(undefined4 *)(*(int *)(iStack_8 + 0x37c) + 0x144) = 0xbbf;
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004f8ec8;
  puStack_18 = (undefined *)0x4f8ec0;
  FUN_00403e54(&iStack_10,2);
  return;
}


