
/* ==== TRegionalInfo.vmt_000 @ 004bb224 ==== 
 * signature: undefined TRegionalInfo.vmt_000(void)
 * body: 004bb224-004bb484
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRegionalInfo_vmt_000(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  uint uStack_14;
  byte *pbStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  uStack_14 = 0;
  puStack_1c = &UNK_004bb485;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iStack_8 = param_1;
  FUN_004b9b80(0x11,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x24),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x14,(int *)&pbStack_10);
  FUN_004cc640(pbStack_10,(undefined4 *)(iStack_8 + 0x28));
  FUN_004b9b80(0x12,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x2c),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x13,(int *)&uStack_14);
  iVar3 = 0;
  uVar2 = uStack_14;
  if (*(int *)(uStack_14 - 4) == 0) {
    uVar2 = thunk_FUN_00402890(uStack_14);
    iVar3 = extraout_EDX;
  }
  FUN_00403fd4((int *)&pbStack_10,
               CONCAT31((int3)((uint)(iVar3 + 1) >> 8),*(undefined1 *)((uVar2 - 1) + iVar3 + 1)));
  FUN_004cc640(pbStack_10,(undefined4 *)(iStack_8 + 0x30));
  FUN_004b9b80(0x5d,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x34),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x15,(int *)&pbStack_10);
  cVar1 = FUN_004cc640(pbStack_10,&iStack_c);
  if (cVar1 != '\0') {
    if (iStack_c == 0) {
      FUN_00403e84((int *)(iStack_8 + 0x3c),(undefined4 *)&UNK_004bb498);
    }
    else if (iStack_c == 1) {
      FUN_00403e84((int *)(iStack_8 + 0x3c),(undefined4 *)&UNK_004bb4a4);
    }
  }
  FUN_004b9b80(0xf,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x44),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x18,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x48),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x1a,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x54),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x1d,(int *)&pbStack_10);
  FUN_004cc640(pbStack_10,(undefined4 *)(iStack_8 + 0x58));
  FUN_004b9b80(0x1b,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x5c),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x1c,(int *)&uStack_14);
  iVar3 = 0;
  uVar2 = uStack_14;
  if (*(int *)(uStack_14 - 4) == 0) {
    uVar2 = thunk_FUN_00402890(uStack_14);
    iVar3 = extraout_EDX_00;
  }
  FUN_00403fd4((int *)&pbStack_10,
               CONCAT31((int3)((uint)(iVar3 + 1) >> 8),*(undefined1 *)((uVar2 - 1) + iVar3 + 1)));
  FUN_004cc640(pbStack_10,(undefined4 *)(iStack_8 + 0x60));
  FUN_004b9b80(0x25,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 100),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x22,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x68),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x23,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x6c),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x21,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x70),(undefined4 *)pbStack_10);
  FUN_004b9b80(0x24,(int *)&pbStack_10);
  FUN_00403e84((int *)(iStack_8 + 0x74),(undefined4 *)pbStack_10);
  func_0x004baeb8(iStack_8);
  func_0x004bb18c(iStack_8);
  func_0x004bb000(iStack_8);
  FUN_004bad48(iStack_8);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_004bb48c;
  puStack_1c = (undefined *)0x4bb484;
  FUN_00403e54((int *)&uStack_14,2);
  return;
}


