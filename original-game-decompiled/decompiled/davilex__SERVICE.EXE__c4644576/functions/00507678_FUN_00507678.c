
/* ==== FUN_00507678 @ 00507678 ==== 
 * signature: int * __register FUN_00507678(int param_1, LONG param_2)
 * body: 00507678-005077f7;00507815-0050781e
 */

int * FUN_00507678(int param_1,LONG param_2)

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
        puStack_2c = (undefined1 *)0x5076ac;
        local_10 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 0x14),iVar4);
        iVar5 = iVar4;
        if (local_8 < *local_10) break;
        if (*local_10 == local_8) {
          puStack_2c = (undefined1 *)0x5076cd;
          iVar2 = FUN_00507638(param_1);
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
      puStack_2c = (undefined1 *)0x507708;
      local_10 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 0x14),iVar5);
      if (local_8 < *local_10) {
        iVar2 = iVar5 + -1;
      }
      else {
        if (local_8 <= *local_10) {
          puStack_2c = (undefined1 *)0x50772c;
          iVar2 = FUN_00507638(param_1);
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
  pcStack_30 = thunk_FUN_00403668;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  if (*(int *)(*(int *)(param_1 + 0x14) + 8) < *(int *)(param_1 + 0x10)) {
    puStack_2c = &stack0xfffffffc;
    local_10 = (int *)FUN_004027dc(0x100c);
  }
  else {
    puStack_2c = &stack0xfffffffc;
    FUN_005075e4(param_1,&local_18,(int *)&local_10);
    if (local_10[2] != 0) {
      FUN_00507968(param_1,local_10);
    }
    FUN_00412460(*(int **)(param_1 + 0x14),local_18);
    if (local_18 < local_14) {
      local_14 = local_14 + -1;
    }
  }
  piVar1 = local_10;
  *local_10 = local_8;
  LVar3 = FUN_00507638(param_1);
  piVar1[1] = LVar3;
  piVar1[2] = 0;
  FUN_005078ec(param_1,local_10);
  FUN_0041263c(*(int **)(param_1 + 0x14),local_14,(int)local_10);
  *(int **)(param_1 + 4) = local_10;
  *in_FS_OFFSET = uStack_34;
  return local_10;
}


