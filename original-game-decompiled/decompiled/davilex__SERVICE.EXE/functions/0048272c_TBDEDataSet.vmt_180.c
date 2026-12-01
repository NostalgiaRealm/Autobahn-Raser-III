
/* ==== TBDEDataSet.vmt_180 @ 0048272c ==== 
 * signature: undefined __register TBDEDataSet.vmt_180(int param_1)
 * body: 0048272c-00482921
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_180(int param_1)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar6;
  undefined4 extraout_ECX_02;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *in_FS_OFFSET;
  int iStack_6a0;
  code *pcStack_69c;
  undefined1 *puStack_698;
  ushort local_55f;
  ushort local_555;
  ushort local_4db;
  short local_4d9;
  short local_4d3;
  int local_18;
  int local_10;
  uint local_c;
  int local_8;
  
  puStack_698 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_69c = thunk_FUN_004038d4;
  iStack_6a0 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_6a0;
  thunk_FUN_00476dca(*(undefined4 *)(param_1 + 0x14c));
  local_18 = 0;
  uVar6 = extraout_ECX;
  if ((*(char *)(*(int *)(param_1 + 0x2c) + 0x34) != '\0') &&
     (bVar2 = FUN_0047ec50(*(undefined4 *)(param_1 + 0x14c),0x4050004,0xffffffff),
     uVar6 = extraout_ECX_00, bVar2)) {
    thunk_FUN_00476dca(*(undefined4 *)(param_1 + 0x14c));
    local_18 = (uint)local_55f - (uint)local_55f;
    uVar6 = extraout_ECX_01;
  }
  uVar9 = (uint)local_55f;
  piVar3 = (int *)FUN_004031f0((int *)&DAT_00410448,'\x01',uVar6);
  *in_FS_OFFSET = (int)&stack0xfffff944;
  iVar4 = FUN_0047ec20(*(undefined4 *)(param_1 + 0x14c),0x5000f);
  if (iVar4 < 1) {
    FUN_00412484((int)piVar3,uVar9 + 1);
  }
  else {
    FUN_00412484((int)piVar3,iVar4 + 1);
  }
  uVar7 = (uint)local_555;
  if (uVar7 != 0) {
    local_8 = 1;
    do {
      thunk_FUN_0047606b(*(undefined4 *)(param_1 + 0x14c));
      if ((local_4d9 != 0) && (local_4d3 == 0)) {
        FUN_00412528((int)piVar3,(undefined4 *)(uint)local_4db,
                     (undefined1 *)CONCAT31((int3)((uint)extraout_ECX_02 >> 8),1));
      }
      local_8 = local_8 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_00405ec8(&local_10,(int)&DAT_0047d690,1);
  iVar4 = *(int *)(param_1 + 0x14c);
  thunk_FUN_00476dc4(iVar4);
  local_c = *(uint *)(param_1 + 0x88);
  local_8 = local_c - 1;
  FUN_00412af4(*(int **)(param_1 + 0x2c));
  while (local_8 < (int)uVar9) {
    iVar4 = *(int *)(param_1 + 0x2c);
    FUN_004831d0(param_1,local_10,&local_8,iVar4,(int)piVar3,&local_c);
  }
  if ((*(char *)(*(int *)(param_1 + 0x2c) + 0x34) != '\0') &&
     (FUN_0047ec50(*(undefined4 *)(param_1 + 0x14c),0x4050004,0), 0 < local_18)) {
    local_18 = uVar9 - local_18;
    if (local_18 <= (int)(uVar9 - 1)) {
      iVar8 = ((uVar9 - 1) - local_18) + 1;
      local_8 = local_18;
      do {
        iVar5 = FUN_00463fcc(*(int *)(param_1 + 0x2c),local_8);
        bVar1 = *(byte *)(iVar5 + 0x20);
        iVar5 = FUN_00463fcc(*(int *)(param_1 + 0x2c),local_8);
        TFieldDef_set_Attributes(iVar5,bVar1 | 1);
        local_8 = local_8 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  *in_FS_OFFSET = iVar4;
  FUN_00403220(piVar3);
  return;
}


