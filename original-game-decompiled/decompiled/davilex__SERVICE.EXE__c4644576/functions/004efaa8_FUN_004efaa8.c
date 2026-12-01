
/* ==== FUN_004efaa8 @ 004efaa8 ==== 
 * signature: undefined FUN_004efaa8(void)
 * body: 004efaa8-004efca9
 */

void FUN_004efaa8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 in_stack_ffffffa4;
  undefined4 **ppuVar4;
  char *pcVar5;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  undefined1 uStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  ushort uStack_1a;
  ushort uStack_18;
  undefined2 uStack_16;
  double dStack_14;
  int iStack_8;
  
  puStack_38 = (undefined4 *)0x0;
  iStack_3c = 0;
  pbStack_34 = (byte *)0x0;
  pbStack_30 = (byte *)0x0;
  pbStack_2c = (byte *)0x0;
  pbStack_28 = (byte *)0x0;
  pbStack_24 = (byte *)0x0;
  pbStack_20 = (byte *)0x0;
  puStack_48 = (undefined1 *)0x4efad3;
  iStack_8 = param_1;
  FUN_00404328(param_1);
  puStack_4c = &UNK_004efcaa;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puStack_48 = &stack0xfffffffc;
  iVar1 = FUN_00404174(iStack_8);
  if (iVar1 == 8) {
    FUN_0040437c(iStack_8,1,4,(int *)&pbStack_20);
    uVar2 = FUN_00409714(pbStack_20);
    if (0xffff < uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    uStack_16 = (undefined2)uVar2;
    FUN_0040437c(iStack_8,5,2,(int *)&pbStack_24);
    uVar2 = FUN_00409714(pbStack_24);
    if (0xffff < uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    uStack_18 = (ushort)uVar2;
    FUN_0040437c(iStack_8,7,2,(int *)&pbStack_28);
    uVar2 = FUN_00409714(pbStack_28);
    if (0xffff < uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    uStack_1a = (ushort)uVar2;
  }
  else {
    iVar1 = FUN_00404174(iStack_8);
    if (iVar1 == 6) {
      FUN_0040437c(iStack_8,1,2,(int *)&pbStack_2c);
      iVar1 = FUN_00409714(pbStack_2c);
      uVar2 = iVar1 + 0x76c;
      if (SCARRY4(iVar1,0x76c)) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
      uStack_16 = (undefined2)uVar2;
      FUN_0040437c(iStack_8,3,2,(int *)&pbStack_30);
      uVar2 = FUN_00409714(pbStack_30);
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
      uStack_18 = (ushort)uVar2;
      FUN_0040437c(iStack_8,5,2,(int *)&pbStack_34);
      uVar2 = FUN_00409714(pbStack_34);
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
      uStack_1a = (ushort)uVar2;
    }
    else {
      pcVar5 = "RegSateStrToDate: ";
      ppuVar4 = &puStack_38;
      FUN_004065fc((undefined4 *)&UNK_004efaa0,&iStack_3c);
      iStack_44 = iStack_8;
      uStack_40 = 0xb;
      FUN_0040a7a0(iStack_3c,&iStack_44,0,ppuVar4);
      in_stack_ffffffa4 = 0;
      uVar3 = FUN_00478bd4((int *)&DAT_00478a60,'\x01',(undefined4 *)0x0,(undefined4 *)0x0,
                           puStack_38,(undefined4 *)pcVar5);
      uVar2 = FUN_00403954(uVar3);
    }
  }
  FUN_0040ade4(CONCAT22((short)(uVar2 >> 0x10),uStack_16),uStack_18,uStack_1a);
  dStack_14 = (double)in_ST0;
  *in_FS_OFFSET = in_stack_ffffffa4;
  FUN_00403efc(&iStack_3c,8);
  FUN_00403ed8(&iStack_8);
  return;
}


