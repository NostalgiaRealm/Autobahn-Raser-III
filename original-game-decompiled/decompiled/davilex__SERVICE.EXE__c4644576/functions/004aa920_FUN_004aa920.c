
/* ==== FUN_004aa920 @ 004aa920 ==== 
 * signature: undefined FUN_004aa920(void)
 * body: 004aa920-004aab92
 */

void FUN_004aa920(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  byte *pbStack_28;
  uint *puStack_24;
  uint *puStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_4c = &stack0xfffffffc;
  puStack_3c = (undefined4 *)0x0;
  iStack_38 = 0;
  pcStack_50 = thunk_FUN_0040391c;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  uStack_14 = 8;
  pcStack_58 = (code *)0x4aa954;
  piStack_c = param_2;
  iStack_8 = param_1;
  iVar2 = FUN_004aa2c8(param_1);
  if (-1 < iVar2 + -1) {
    iStack_10 = 0;
    iStack_2c = iVar2;
    do {
      pcStack_58 = (code *)0x4aa96f;
      iVar2 = FUN_004aa2f8(iStack_8,iStack_10);
      pcStack_58 = (code *)0x4aa977;
      uStack_18 = FUN_004aa90c(*(int *)(iVar2 + 0x24));
      pcStack_58 = (code *)0x4aa985;
      iVar2 = FUN_004aa2f8(iStack_8,iStack_10);
      pcStack_58 = (code *)0x4aa98d;
      iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x14))();
      if (-1 < iVar2 + -1) {
        iVar5 = 0;
        do {
          pcStack_58 = (code *)0x4aa9a2;
          iVar3 = FUN_004aa2f8(iStack_8,iStack_10);
          pcStack_58 = (code *)0x4aa9af;
          (**(code **)(**(int **)(iVar3 + 8) + 0xc))(*(int **)(iVar3 + 8),iVar5,&iStack_38);
          pcStack_58 = (code *)0x4aa9b7;
          iVar3 = FUN_004aa90c(iStack_38);
          uStack_18 = uStack_18 + iVar3 + 3;
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      uStack_14 = uStack_14 + uStack_18 + 0x15;
      iStack_10 = iStack_10 + 1;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
  }
  pcStack_58 = (code *)0x4aa9dc;
  puStack_20 = FUN_004091a8(uStack_14);
  pcStack_5c = thunk_FUN_0040391c;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  *puStack_20 = uStack_14;
  pcStack_58 = (code *)&stack0xfffffffc;
  uVar4 = FUN_004aa2c8(iStack_8);
  puStack_20[1] = uVar4;
  puStack_24 = puStack_20 + 2;
  pbStack_28 = (byte *)0x0;
  iVar2 = FUN_004aa2c8(iStack_8);
  if (-1 < iVar2 + -1) {
    iStack_10 = 0;
    iStack_2c = iVar2;
    do {
      iStack_30 = FUN_004aa2f8(iStack_8,iStack_10);
      FUN_00404150((undefined1 *)(puStack_24 + 5),*(undefined4 **)(iStack_30 + 0x24),0xff);
      *puStack_24 = *(uint *)(iStack_30 + 0x10);
      puStack_24[2] = *(uint *)(iStack_30 + 0x1c);
      puStack_24[1] = *(uint *)(iStack_30 + 0x20);
      puStack_24[4] = *(uint *)(iStack_30 + 0xc);
      uVar4 = (**(code **)(**(int **)(iStack_30 + 8) + 0x14))();
      puStack_24[3] = uVar4;
      pbStack_28 = (byte *)((int)puStack_24 + (byte)puStack_24[5] + 0x15);
      iStack_1c = 0;
      iVar2 = (**(code **)(**(int **)(iStack_30 + 8) + 0x14))();
      if (-1 < iVar2 + -1) {
        iVar5 = 0;
        do {
          (**(code **)(**(int **)(iStack_30 + 8) + 0xc))(*(int **)(iStack_30 + 8),iVar5,&puStack_3c)
          ;
          FUN_00404150(pbStack_28,puStack_3c,0xff);
          uStack_18 = (uint)*pbStack_28;
          iStack_1c = iStack_1c + uStack_18 + 1;
          pbStack_28 = pbStack_28 + uStack_18 + 1;
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      puStack_24 = (uint *)((int)puStack_24 + (byte)puStack_24[5] + 0x15 + iStack_1c);
      iStack_10 = iStack_10 + 1;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
  }
  pbVar6 = pbStack_28;
  iVar2 = FUN_004aa2c8(iStack_8);
  if (-1 < iVar2 + -1) {
    iStack_10 = 0;
    iStack_2c = iVar2;
    do {
      iStack_34 = FUN_004aa2f8(iStack_8,iStack_10);
      iVar2 = (**(code **)(**(int **)(iStack_34 + 8) + 0x14))();
      if (-1 < iVar2 + -1) {
        iVar5 = 0;
        do {
          uVar1 = FUN_004aa1bc(iStack_34,iVar5);
          *(undefined2 *)pbVar6 = uVar1;
          pbVar6 = pbVar6 + 2;
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iStack_10 = iStack_10 + 1;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
  }
  FUN_00414968(piStack_c,puStack_20,uStack_14);
  *in_FS_OFFSET = uStack_60;
  pcStack_58 = FUN_004aab9a;
  pcStack_5c = (code *)0x4aab92;
  FUN_004027f4((int)puStack_20);
  return;
}


