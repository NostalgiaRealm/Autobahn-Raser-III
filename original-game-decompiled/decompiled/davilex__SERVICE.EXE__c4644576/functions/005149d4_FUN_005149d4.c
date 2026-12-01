
/* ==== FUN_005149d4 @ 005149d4 ==== 
 * signature: undefined __register FUN_005149d4(int param_1)
 * body: 005149d4-00514b5a
 */

void FUN_005149d4(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  uint **ppuVar5;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  int local_40;
  uint *local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;
  undefined1 local_28;
  int local_24;
  undefined1 local_20;
  uint *local_1c;
  undefined *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_48 = (code *)&stack0xfffffffc;
  local_3c = (uint *)0x0;
  local_40 = 0;
  local_1c = (uint *)0x0;
  local_38 = 0;
  local_18 = (undefined *)0x0;
  pcStack_4c = thunk_FUN_0040391c;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_10 = 0;
  local_8 = param_1;
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x584) + 0x2c) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_14 = uVar3 + 1;
    local_c = 0;
    do {
      piVar1 = *(int **)(*(int *)(local_8 + 0x584) + 0x2c);
      (**(code **)(*piVar1 + 0xc))(piVar1,local_c,&local_18);
      uVar3 = FUN_004ccb00(local_18);
      bVar4 = SCARRY4(local_10,uVar3);
      local_10 = local_10 + uVar3;
      if (bVar4) {
        thunk_FUN_00402868(uVar3);
      }
      local_c = local_c + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  iVar2 = (**(code **)(**(int **)(*(int *)(local_8 + 0x584) + 0x2c) + 0x14))();
  if (iVar2 == 1) {
    ppuVar5 = &local_1c;
    local_34 = (**(code **)(**(int **)(*(int *)(local_8 + 0x584) + 0x2c) + 0x14))();
    local_30 = 0;
    FUN_004065fc(&PTR_DAT_005149c4,&local_38);
    local_2c = local_38;
    local_28 = 0xb;
    local_24 = local_10;
    local_20 = 0;
    FUN_0040a7a0("%d %s (%d Kb)...",&local_34,2,ppuVar5);
    TGroupBox_set_Caption(*(int *)(local_8 + 0x4b4),local_1c);
  }
  else {
    ppuVar5 = &local_3c;
    local_34 = (**(code **)(**(int **)(*(int *)(local_8 + 0x584) + 0x2c) + 0x14))();
    local_30 = 0;
    FUN_004065fc(&PTR_DAT_005149cc,&local_40);
    local_2c = local_40;
    local_28 = 0xb;
    local_24 = local_10;
    local_20 = 0;
    FUN_0040a7a0("%d %s (%d Kb)...",&local_34,2,ppuVar5);
    TGroupBox_set_Caption(*(int *)(local_8 + 0x4b4),local_3c);
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_00514b62;
  pcStack_4c = (code *)0x514b4d;
  FUN_00403efc(&local_40,3);
  pcStack_4c = (code *)0x514b5a;
  FUN_00403efc((int *)&local_1c,2);
  return;
}


