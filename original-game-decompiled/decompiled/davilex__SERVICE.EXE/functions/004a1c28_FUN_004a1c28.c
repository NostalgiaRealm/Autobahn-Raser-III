
/* ==== FUN_004a1c28 @ 004a1c28 ==== 
 * signature: undefined FUN_004a1c28(void)
 * body: 004a1c28-004a1e3b
 */

void FUN_004a1c28(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  byte *pbStack_28;
  uint *puStack_24;
  uint *puStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_44 = &stack0xfffffffc;
  puStack_34 = (undefined4 *)0x0;
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  uStack_18 = 8;
  pcStack_50 = (code *)0x4a1c59;
  piStack_c = param_2;
  iStack_8 = param_1;
  iVar1 = FUN_004a1660(param_1);
  if (-1 < iVar1 + -1) {
    iStack_10 = 0;
    iStack_2c = iVar1;
    do {
      pcStack_50 = (code *)0x4a1c74;
      iVar1 = FUN_004a1690(iStack_8,iStack_10);
      pcStack_50 = (code *)0x4a1c7c;
      iVar1 = FUN_004a1c14(*(int *)(iVar1 + 0x24));
      pcStack_50 = (code *)0x4a1c89;
      iVar2 = FUN_004a1690(iStack_8,iStack_10);
      pcStack_50 = (code *)0x4a1c91;
      iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x14))();
      if (-1 < iVar2 + -1) {
        iStack_14 = 0;
        do {
          pcStack_50 = (code *)0x4a1cab;
          iVar3 = FUN_004a1690(iStack_8,iStack_10);
          pcStack_50 = (code *)0x4a1cb9;
          (**(code **)(**(int **)(iVar3 + 8) + 0xc))(*(int **)(iVar3 + 8),iStack_14,&puStack_34);
          pcStack_50 = (code *)0x4a1cc1;
          iVar3 = FUN_004a1c14((int)puStack_34);
          iVar1 = iVar1 + iVar3 + 1;
          iStack_14 = iStack_14 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      uStack_18 = uStack_18 + iVar1 + 0x15;
      iStack_10 = iStack_10 + 1;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
  }
  pcStack_50 = (code *)0x4a1ce0;
  puStack_20 = FUN_00408de8(uStack_18);
  pcStack_54 = thunk_FUN_004038d4;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  *puStack_20 = uStack_18;
  pcStack_50 = (code *)&stack0xfffffffc;
  uVar4 = FUN_004a1660(iStack_8);
  puStack_20[1] = uVar4;
  puStack_24 = puStack_20 + 2;
  iVar1 = FUN_004a1660(iStack_8);
  if (-1 < iVar1 + -1) {
    iStack_10 = 0;
    iStack_2c = iVar1;
    do {
      iStack_30 = FUN_004a1690(iStack_8,iStack_10);
      FUN_00404088((undefined1 *)(puStack_24 + 5),*(undefined4 **)(iStack_30 + 0x24),0xff);
      *puStack_24 = *(uint *)(iStack_30 + 0x10);
      puStack_24[2] = *(uint *)(iStack_30 + 0x1c);
      puStack_24[1] = *(uint *)(iStack_30 + 0x20);
      puStack_24[4] = *(uint *)(iStack_30 + 0xc);
      uVar4 = (**(code **)(**(int **)(iStack_30 + 8) + 0x14))();
      puStack_24[3] = uVar4;
      pbStack_28 = (byte *)((int)puStack_24 + (byte)puStack_24[5] + 0x15);
      iStack_1c = 0;
      iVar1 = (**(code **)(**(int **)(iStack_30 + 8) + 0x14))();
      if (-1 < iVar1 + -1) {
        iStack_14 = 0;
        do {
          (**(code **)(**(int **)(iStack_30 + 8) + 0xc))
                    (*(int **)(iStack_30 + 8),iStack_14,&puStack_34);
          FUN_00404088(pbStack_28,puStack_34,0xff);
          iStack_1c = iStack_1c + *pbStack_28 + 1;
          pbStack_28 = pbStack_28 + *pbStack_28 + 1;
          iStack_14 = iStack_14 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      puStack_24 = (uint *)((int)puStack_24 + (byte)puStack_24[5] + 0x15 + iStack_1c);
      iStack_10 = iStack_10 + 1;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
  }
  FUN_004145e4(piStack_c,puStack_20,uStack_18);
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_004a1e43;
  pcStack_54 = (code *)0x4a1e3b;
  FUN_0040281c((int)puStack_20);
  return;
}


