
/* ==== FUN_004fb0a0 @ 004fb0a0 ==== 
 * signature: undefined __register FUN_004fb0a0(int param_1)
 * body: 004fb0a0-004fb213
 */

void FUN_004fb0a0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  uint **ppuVar5;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined1 local_1c;
  uint *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_18 = (uint *)0x0;
  local_34 = 0;
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  local_10 = 0;
  local_8 = param_1;
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x568) + 0x2c) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_14 = uVar3 + 1;
    local_c = 0;
    do {
      piVar1 = *(int **)(*(int *)(local_8 + 0x568) + 0x2c);
      (**(code **)(*piVar1 + 0xc))(piVar1,local_c,&local_18);
      uVar3 = FUN_004cae9c((undefined *)local_18);
      bVar4 = SCARRY4(local_10,uVar3);
      local_10 = local_10 + uVar3;
      if (bVar4) {
        thunk_FUN_00402890(uVar3);
      }
      local_c = local_c + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  iVar2 = (**(code **)(**(int **)(*(int *)(local_8 + 0x568) + 0x2c) + 0x14))();
  if (iVar2 == 1) {
    ppuVar5 = &local_18;
    local_30 = (**(code **)(**(int **)(*(int *)(local_8 + 0x568) + 0x2c) + 0x14))();
    local_2c = 0;
    FUN_00406310(&PTR_DAT_004fb090,&local_34);
    local_28 = local_34;
    local_24 = 0xb;
    local_20 = local_10;
    local_1c = 0;
    FUN_0040a2bc((byte *)"%d %s (%d Kb)...",&local_30,2,(int *)ppuVar5);
    TLabel_set_Caption(*(int *)(local_8 + 0x4a4),local_18);
  }
  else {
    ppuVar5 = &local_18;
    local_30 = (**(code **)(**(int **)(*(int *)(local_8 + 0x568) + 0x2c) + 0x14))();
    local_2c = 0;
    FUN_00406310(&PTR_DAT_004fb098,&local_34);
    local_28 = local_34;
    local_24 = 0xb;
    local_20 = local_10;
    local_1c = 0;
    FUN_0040a2bc((byte *)"%d %s (%d Kb)...",&local_30,2,(int *)ppuVar5);
    TLabel_set_Caption(*(int *)(local_8 + 0x4a4),local_18);
  }
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004fb21b;
  pcStack_40 = (code *)0x4fb20b;
  FUN_00403e30(&local_34);
  pcStack_40 = (code *)0x4fb213;
  FUN_00403e30((int *)&local_18);
  return;
}


