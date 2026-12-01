
/* ==== TRegionalInfo.vmt_000 @ 004d6f34 ==== 
 * signature: undefined TRegionalInfo.vmt_000(void)
 * body: 004d6f34-004d7196
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRegionalInfo_vmt_000(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  uint uStack_44;
  byte *pbStack_40;
  undefined4 *puStack_3c;
  byte *pbStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  byte *pbStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  undefined4 *puStack_18;
  code *pcStack_14;
  undefined4 *puStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0xa;
  do {
    puStack_10 = (undefined4 *)((int)puStack_10 + -1);
  } while (puStack_10 != (undefined4 *)0x0);
  puStack_18 = (undefined4 *)&DAT_004d7197;
  pbStack_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pbStack_1c;
  uStack_20 = 0x4d6f5f;
  iStack_8 = param_1;
  FUN_004d5784(0x11,(int *)&puStack_10);
  uStack_20 = 0x4d6f6d;
  FUN_00403f2c((int *)(iStack_8 + 0x24),puStack_10);
  uStack_20 = 0x4d6f77;
  FUN_004d5784(0x14,(int *)&pcStack_14);
  uStack_20 = 0x4d6f85;
  FUN_004ce3e4((byte *)pcStack_14,(undefined4 *)(iStack_8 + 0x28));
  uStack_20 = 0x4d6f8f;
  FUN_004d5784(0x12,(int *)&puStack_18);
  uStack_20 = 0x4d6f9d;
  FUN_00403f2c((int *)(iStack_8 + 0x2c),puStack_18);
  uStack_20 = 0x4d6fa7;
  FUN_004d5784(0x13,(int *)&uStack_20);
  uVar2 = uStack_20;
  iVar4 = 0;
  if (*(int *)(uStack_20 - 4) == 0) {
    uStack_20 = 0x4d6fba;
    uStack_20 = thunk_FUN_00402868(uVar2);
    iVar4 = extraout_EDX;
  }
  iVar1 = uStack_20 - 1;
  uStack_20 = 0x4d6fc7;
  FUN_00404080((int *)&pbStack_1c,
               CONCAT31((int3)((uint)(iVar4 + 1) >> 8),*(undefined1 *)(iVar1 + iVar4 + 1)));
  uStack_20 = 0x4d6fd5;
  FUN_004ce3e4(pbStack_1c,(undefined4 *)(iStack_8 + 0x30));
  uStack_20 = 0x4d6fdf;
  FUN_004d5784(0x5d,(int *)&puStack_24);
  uStack_20 = 0x4d6fed;
  FUN_00403f2c((int *)(iStack_8 + 0x34),puStack_24);
  uStack_20 = 0x4d6ff7;
  FUN_004d5784(0x15,(int *)&pbStack_28);
  uStack_20 = 0x4d7002;
  cVar3 = FUN_004ce3e4(pbStack_28,&iStack_c);
  if (cVar3 != '\0') {
    if (iStack_c == 0) {
      uStack_20 = 0x4d7022;
      FUN_00403f2c((int *)(iStack_8 + 0x3c),(undefined4 *)&DAT_004d71ac);
    }
    else if (iStack_c == 1) {
      uStack_20 = 0x4d7034;
      FUN_00403f2c((int *)(iStack_8 + 0x3c),(undefined4 *)&DAT_004d71b8);
    }
  }
  uStack_20 = 0x4d703e;
  FUN_004d5784(0xf,(int *)&puStack_2c);
  uStack_20 = 0x4d704c;
  FUN_00403f2c((int *)(iStack_8 + 0x44),puStack_2c);
  uStack_20 = 0x4d7056;
  FUN_004d5784(0x18,(int *)&puStack_30);
  uStack_20 = 0x4d7064;
  FUN_00403f2c((int *)(iStack_8 + 0x48),puStack_30);
  uStack_20 = 0x4d706e;
  FUN_004d5784(0x1a,(int *)&puStack_34);
  uStack_20 = 0x4d707c;
  FUN_00403f2c((int *)(iStack_8 + 0x54),puStack_34);
  uStack_20 = 0x4d7086;
  FUN_004d5784(0x1d,(int *)&pbStack_38);
  uStack_20 = 0x4d7094;
  FUN_004ce3e4(pbStack_38,(undefined4 *)(iStack_8 + 0x58));
  uStack_20 = 0x4d709e;
  FUN_004d5784(0x1b,(int *)&puStack_3c);
  uStack_20 = 0x4d70ac;
  FUN_00403f2c((int *)(iStack_8 + 0x5c),puStack_3c);
  uStack_20 = 0x4d70b6;
  FUN_004d5784(0x1c,(int *)&uStack_44);
  iVar4 = 0;
  if (*(int *)(uStack_44 - 4) == 0) {
    uStack_20 = 0x4d70c9;
    uStack_44 = thunk_FUN_00402868(uStack_44);
    iVar4 = extraout_EDX_00;
  }
  uStack_20 = 0x4d70d6;
  FUN_00404080((int *)&pbStack_40,
               CONCAT31((int3)((uint)(iVar4 + 1) >> 8),*(undefined1 *)((uStack_44 - 1) + iVar4 + 1))
              );
  uStack_20 = 0x4d70e4;
  FUN_004ce3e4(pbStack_40,(undefined4 *)(iStack_8 + 0x60));
  uStack_20 = 0x4d70ee;
  FUN_004d5784(0x25,(int *)&puStack_48);
  uStack_20 = 0x4d70fc;
  FUN_00403f2c((int *)(iStack_8 + 100),puStack_48);
  uStack_20 = 0x4d7106;
  FUN_004d5784(0x22,(int *)&puStack_4c);
  uStack_20 = 0x4d7114;
  FUN_00403f2c((int *)(iStack_8 + 0x68),puStack_4c);
  uStack_20 = 0x4d711e;
  FUN_004d5784(0x23,(int *)&puStack_50);
  uStack_20 = 0x4d712c;
  FUN_00403f2c((int *)(iStack_8 + 0x6c),puStack_50);
  uStack_20 = 0x4d7136;
  FUN_004d5784(0x21,(int *)&puStack_54);
  uStack_20 = 0x4d7144;
  FUN_00403f2c((int *)(iStack_8 + 0x70),puStack_54);
  uStack_20 = 0x4d714e;
  FUN_004d5784(0x24,(int *)&puStack_58);
  uStack_20 = 0x4d715c;
  FUN_00403f2c((int *)(iStack_8 + 0x74),puStack_58);
  uStack_20 = 0x4d7164;
  func_0x004d6ba8(iStack_8);
  uStack_20 = 0x4d716c;
  FUN_004d6e9c(iStack_8);
  uStack_20 = 0x4d7174;
  func_0x004d6cfc(iStack_8);
  uStack_20 = 0x4d717c;
  FUN_004d6a30(iStack_8);
  *in_FS_OFFSET = pbStack_1c;
  pcStack_14 = FUN_004d719e;
  puStack_18 = (undefined4 *)0x4d7196;
  FUN_00403efc((int *)&puStack_58,0x13);
  return;
}


