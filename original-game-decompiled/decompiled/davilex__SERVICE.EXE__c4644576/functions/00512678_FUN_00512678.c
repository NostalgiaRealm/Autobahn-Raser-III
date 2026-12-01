
/* ==== FUN_00512678 @ 00512678 ==== 
 * signature: undefined FUN_00512678(void)
 * body: 00512678-00512740
 */

void FUN_00512678(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined *)0x0;
  puStack_18 = &UNK_00512741;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iStack_8 = param_1;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&puStack_10);
  FUN_00409b20(puStack_10,(undefined4 *)&UNK_00512754,(int *)&puStack_c);
  FUN_00403f2c((int *)(*(int *)PTR_DAT_00524514 + 0x40),puStack_c);
  *(undefined4 *)(iStack_8 + 0x150) = 0x9c5;
  *(undefined4 *)(*(int *)(iStack_8 + 900) + 0x150) = 0xbbe;
  *(undefined4 *)(*(int *)(iStack_8 + 0x2d4) + 0x48) = 0xbbb;
  *(undefined4 *)(*(int *)(iStack_8 + 0x2d8) + 0x48) = 0xbbc;
  *(undefined4 *)(*(int *)(iStack_8 + 0x2dc) + 0x48) = 0xbbd;
  *(undefined4 *)(*(int *)(iStack_8 + 0x388) + 0x150) = 0xbbf;
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00512748;
  puStack_18 = (undefined *)0x512740;
  FUN_00403efc((int *)&puStack_10,2);
  return;
}


