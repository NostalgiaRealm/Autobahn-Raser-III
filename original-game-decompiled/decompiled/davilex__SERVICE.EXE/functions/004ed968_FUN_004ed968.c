
/* ==== FUN_004ed968 @ 004ed968 ==== 
 * signature: int * __register FUN_004ed968(int param_1, LONG param_2)
 * body: 004ed968-004edae7;004edb05-004edb0e
 */

int * FUN_004ed968(int param_1,LONG param_2)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int local_18;
  int local_14;
  int *local_10;
  undefined4 local_c;
  LONG local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  local_8 = param_2;
  if (iVar2 < 4) {
    iVar5 = iVar2;
    if (-1 < iVar2 + -1) {
      iVar4 = 0;
      local_14 = iVar2;
      do {
        puStack_2c = (undefined1 *)0x4ed99c;
        local_10 = (int *)FUN_00411edc(*(int **)(param_1 + 0x14),iVar4);
        iVar5 = iVar4;
        if (local_8 < *local_10) break;
        if (*local_10 == local_8) {
          puStack_2c = (undefined1 *)0x4ed9bd;
          iVar2 = FUN_004ed928(param_1);
          local_10[1] = iVar2;
          *(int **)(param_1 + 4) = local_10;
          return local_10;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
        iVar5 = local_14;
      } while (iVar2 != 0);
    }
  }
  else {
    local_14 = 0;
    iVar2 = iVar2 + -1;
    do {
      iVar5 = local_14 + iVar2 >> 1;
      if (iVar5 < 0) {
        iVar5 = iVar5 + (uint)((local_14 + iVar2 & 1U) != 0);
      }
      puStack_2c = (undefined1 *)0x4ed9f8;
      local_10 = (int *)FUN_00411edc(*(int **)(param_1 + 0x14),iVar5);
      if (local_8 < *local_10) {
        iVar2 = iVar5 + -1;
      }
      else {
        if (local_8 <= *local_10) {
          puStack_2c = (undefined1 *)0x4eda1c;
          iVar2 = FUN_004ed928(param_1);
          local_10[1] = iVar2;
          *(int **)(param_1 + 4) = local_10;
          return local_10;
        }
        local_14 = iVar5 + 1;
      }
      iVar5 = local_14;
    } while (local_14 <= iVar2);
  }
  local_14 = iVar5;
  local_c = 0;
  pcStack_30 = thunk_FUN_004036cc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  if (*(int *)(*(int *)(param_1 + 0x14) + 8) < *(int *)(param_1 + 0x10)) {
    puStack_2c = &stack0xfffffffc;
    local_10 = (int *)FUN_00402804(0x100c);
  }
  else {
    puStack_2c = &stack0xfffffffc;
    FUN_004ed8d4(param_1,&local_18,(int *)&local_10);
    if (local_10[2] != 0) {
      FUN_004edc54(param_1,local_10);
    }
    FUN_00411d60(*(int **)(param_1 + 0x14),local_18);
    if (local_18 < local_14) {
      local_14 = local_14 + -1;
    }
  }
  piVar1 = local_10;
  *local_10 = local_8;
  LVar3 = FUN_004ed928(param_1);
  piVar1[1] = LVar3;
  piVar1[2] = 0;
  FUN_004edbd8(param_1,local_10);
  FUN_00411f94(*(int **)(param_1 + 0x14),local_14,local_10);
  *(int **)(param_1 + 4) = local_10;
  *in_FS_OFFSET = uStack_34;
  return local_10;
}


