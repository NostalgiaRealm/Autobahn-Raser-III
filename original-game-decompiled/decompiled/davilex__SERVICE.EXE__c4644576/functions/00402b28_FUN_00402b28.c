
/* ==== FUN_00402b28 @ 00402b28 ==== 
 * signature: undefined FUN_00402b28(void)
 * body: 00402b28-00402b78
 */

void FUN_00402b28(void)

{
  byte *pbVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_18 = &UNK_00402b79;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pbVar1 = (byte *)GetCommandLineA();
  pbVar1 = FUN_00402ab0(pbVar1,&iStack_8);
  do {
    pbVar1 = FUN_00402ab0(pbVar1,&iStack_8);
  } while (iStack_8 != 0);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00402b80;
  puStack_18 = (undefined *)0x402b78;
  FUN_00403ed8(&iStack_8);
  return;
}


