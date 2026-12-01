
/* ==== FUN_00402b50 @ 00402b50 ==== 
 * signature: undefined FUN_00402b50(void)
 * body: 00402b50-00402ba0
 */

void FUN_00402b50(void)

{
  byte *pbVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_18 = &UNK_00402ba1;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pbVar1 = (byte *)GetCommandLineA();
  pbVar1 = FUN_00402ad8(pbVar1,&iStack_8);
  do {
    pbVar1 = FUN_00402ad8(pbVar1,&iStack_8);
  } while (iStack_8 != 0);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00402ba8;
  puStack_18 = (undefined *)0x402ba0;
  FUN_00403e30(&iStack_8);
  return;
}


