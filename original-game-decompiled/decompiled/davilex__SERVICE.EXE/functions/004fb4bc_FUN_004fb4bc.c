
/* ==== FUN_004fb4bc @ 004fb4bc ==== 
 * signature: undefined FUN_004fb4bc(void)
 * body: 004fb4bc-004fb666;004fb671-004fb68b
 */

void FUN_004fb4bc(int param_1)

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
  puStack_3c = &UNK_004fb68c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_48 = &UNK_004fb667;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  iStack_8 = param_1;
  TLabel_set_Caption(*(int *)(param_1 + 0x534),*(uint **)(*(int *)(param_1 + 0x568) + 0x38));
  piVar5 = *(int **)(*(int *)(iStack_8 + 0x3f0) + 0x204);
  (**(code **)(*piVar5 + 0x3c))(piVar5,*(undefined4 *)(*(int *)(iStack_8 + 0x568) + 0x3c));
  piVar5 = *(int **)(*(int *)(iStack_8 + 1000) + 0x204);
  (**(code **)(*piVar5 + 0x3c))(piVar5,*(undefined4 *)(*(int *)(iStack_8 + 0x568) + 0x34));
  TLabel_set_Caption(*(int *)(iStack_8 + 0x4e4),*(uint **)(*(int *)(iStack_8 + 0x568) + 0x40));
  iVar3 = FUN_0046d5bc(*(int *)(*(int *)(iStack_8 + 0x568) + 0x44));
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  if (-1 < (int)uVar4) {
    iStack_18 = uVar4 + 1;
    iStack_c = 0;
    do {
      puVar1 = *(undefined4 **)(*(int *)(iStack_8 + 0x568) + 0x44);
      piVar5 = (int *)(**(code **)*puVar1)(puVar1,iStack_c);
      iStack_14 = FUN_004033b0(piVar5,(int)&PTR_TStrings_vmt_00c_004b3cb4);
      iVar3 = FUN_004a1660(*(int *)(*(int *)(iStack_8 + 0x4c8) + 0x208));
      uVar4 = iVar3 - 1;
      if (SBORROW4(iVar3,1)) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      if (-1 < (int)uVar4) {
        iStack_1c = uVar4 + 1;
        iStack_10 = 0;
        do {
          FUN_00408e6c(*(byte **)(iStack_14 + 8),(int *)&puStack_20);
          puVar2 = puStack_20;
          iVar3 = FUN_004a1690(*(int *)(*(int *)(iStack_8 + 0x4c8) + 0x208),iStack_10);
          uVar6 = 1;
          (**(code **)(**(int **)(iVar3 + 8) + 0xc))(*(int **)(iVar3 + 8),0,&pbStack_28);
          FUN_00408e6c(pbStack_28,(int *)&puStack_24);
          FUN_004041bc(puVar2,puStack_24);
          if ((bool)uVar6) {
            iVar3 = FUN_004a1690(*(int *)(*(int *)(iStack_8 + 0x4c8) + 0x208),iStack_10);
            FUN_004a10f0(iVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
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
  puStack_38 = &UNK_004fb693;
  puStack_3c = (undefined *)0x4fb68b;
  FUN_00403e54((int *)&pbStack_28,3);
  return;
}


