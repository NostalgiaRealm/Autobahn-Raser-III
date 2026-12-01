
/* ==== FUN_00514e04 @ 00514e04 ==== 
 * signature: undefined FUN_00514e04(void)
 * body: 00514e04-00514fae;00514fb9-00514fd3
 */

void FUN_00514e04(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  byte *pbStack_28;
  uint *puStack_24;
  uint *puStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_38 = &stack0xfffffffc;
  puStack_44 = &stack0xfffffffc;
  puStack_20 = (uint *)0x0;
  puStack_24 = (uint *)0x0;
  pbStack_28 = (byte *)0x0;
  puStack_3c = &UNK_00514fd4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_48 = &UNK_00514faf;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  iStack_8 = param_1;
  TGroupBox_set_Caption(*(int *)(param_1 + 0x540),*(uint **)(*(int *)(param_1 + 0x584) + 0x38));
  piVar5 = *(int **)(*(int *)(iStack_8 + 0x400) + 0x208);
  (**(code **)(*piVar5 + 0x3c))(piVar5,*(undefined4 *)(*(int *)(iStack_8 + 0x584) + 0x3c));
  piVar5 = *(int **)(*(int *)(iStack_8 + 0x3f8) + 0x208);
  (**(code **)(*piVar5 + 0x3c))(piVar5,*(undefined4 *)(*(int *)(iStack_8 + 0x584) + 0x34));
  TGroupBox_set_Caption(*(int *)(iStack_8 + 0x4f0),*(uint **)(*(int *)(iStack_8 + 0x584) + 0x40));
  iVar3 = FUN_00474cdc(*(int *)(*(int *)(iStack_8 + 0x584) + 0x44));
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (-1 < (int)uVar4) {
    iStack_18 = uVar4 + 1;
    iStack_c = 0;
    do {
      puVar1 = *(undefined4 **)(*(int *)(iStack_8 + 0x584) + 0x44);
      piVar5 = (int *)(**(code **)*puVar1)(puVar1,iStack_c);
      iStack_14 = FUN_0040334c(piVar5,(int)&PTR_TStrings_vmt_00c_004cf0b8);
      iVar3 = FUN_004aa2c8(*(int *)(*(int *)(iStack_8 + 0x4d8) + 0x20c));
      uVar4 = iVar3 - 1;
      if (SBORROW4(iVar3,1)) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      if (-1 < (int)uVar4) {
        iStack_1c = uVar4 + 1;
        iStack_10 = 0;
        do {
          FUN_0040922c(*(byte **)(iStack_14 + 8),(int *)&puStack_20);
          puVar2 = puStack_20;
          iVar3 = FUN_004aa2f8(*(int *)(*(int *)(iStack_8 + 0x4d8) + 0x20c),iStack_10);
          uVar6 = 1;
          (**(code **)(**(int **)(iVar3 + 8) + 0xc))(*(int **)(iVar3 + 8),0,&pbStack_28);
          FUN_0040922c(pbStack_28,(int *)&puStack_24);
          FUN_00404284(puVar2,puStack_24);
          if ((bool)uVar6) {
            iVar3 = FUN_004aa2f8(*(int *)(*(int *)(iStack_8 + 0x4d8) + 0x20c),iStack_10);
            FUN_004a9d00(iVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
          }
          iStack_10 = iStack_10 + 1;
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
      iStack_c = iStack_c + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  *in_FS_OFFSET = uStack_4c;
  *in_FS_OFFSET = uStack_40;
  puStack_38 = &UNK_00514fdb;
  puStack_3c = (undefined *)0x514fd3;
  FUN_00403efc((int *)&pbStack_28,3);
  return;
}


