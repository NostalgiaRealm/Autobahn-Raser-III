
/* ==== FUN_00515404 @ 00515404 ==== 
 * signature: undefined __register FUN_00515404(int param_1)
 * body: 00515404-005155ed
 */

void FUN_00515404(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  byte *local_28;
  int local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_28 = (byte *)0x0;
  local_18 = (uint *)0x0;
  local_1c = (uint *)0x0;
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_11 = '\0';
  local_8 = param_1;
  iVar3 = FUN_004aa2c8(*(int *)(*(int *)(param_1 + 0x4d8) + 0x20c));
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (-1 < (int)uVar4) {
    local_20 = uVar4 + 1;
    local_c = 0;
    do {
      iVar3 = FUN_004aa2f8(*(int *)(*(int *)(local_8 + 0x4d8) + 0x20c),local_c);
      bVar1 = FUN_004a9cbc(iVar3);
      if (bVar1) {
        local_11 = '\x01';
      }
      local_c = local_c + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  if (local_11 == '\0') {
    iVar3 = FUN_004aa2c8(*(int *)(*(int *)(local_8 + 0x4d8) + 0x20c));
    uVar4 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    if (-1 < (int)uVar4) {
      local_20 = uVar4 + 1;
      local_c = 0;
      do {
        cVar2 = (**(code **)(**(int **)(local_8 + 0x3d8) + 0xb4))();
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(**(int **)(local_8 + 0x3dc) + 0xb4))();
          if (cVar2 != '\0') goto LAB_005154e9;
          iVar3 = FUN_004aa2f8(*(int *)(*(int *)(local_8 + 0x4d8) + 0x20c),local_c);
          (**(code **)(**(int **)(iVar3 + 8) + 0xc))(*(int **)(iVar3 + 8),0,&local_28);
          FUN_0040922c(local_28,(int *)&local_18);
          iVar3 = FUN_005148ec(local_8);
          iVar3 = FUN_00474cdc(*(int *)(iVar3 + 0x28));
          uVar4 = iVar3 - 1;
          if (SBORROW4(iVar3,1)) {
            uVar4 = thunk_FUN_00402868(uVar4);
          }
          if (-1 < (int)uVar4) {
            local_24 = uVar4 + 1;
            uVar6 = local_24 == 0;
            local_10 = 0;
            do {
              iVar3 = FUN_005148ec(local_8);
              piVar5 = (int *)(**(code **)**(undefined4 **)(iVar3 + 0x28))
                                        (*(undefined4 **)(iVar3 + 0x28),local_10);
              iVar3 = FUN_0040334c(piVar5,(int)&PTR_TStrings_vmt_00c_004cf0b8);
              FUN_0040922c(*(byte **)(iVar3 + 8),(int *)&local_1c);
              FUN_00404284(local_18,local_1c);
              if ((bool)uVar6) {
                iVar3 = FUN_004aa2f8(*(int *)(*(int *)(local_8 + 0x4d8) + 0x20c),local_c);
                FUN_004a9d00(iVar3,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1));
              }
              local_10 = local_10 + 1;
              local_24 = local_24 + -1;
              uVar6 = local_24 == 0;
            } while (!(bool)uVar6);
          }
        }
        else {
LAB_005154e9:
          iVar3 = FUN_004aa2f8(*(int *)(*(int *)(local_8 + 0x4d8) + 0x20c),local_c);
          FUN_004a9d00(iVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
        }
        local_c = local_c + 1;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_005155f5;
  pcStack_34 = (code *)0x5155e0;
  FUN_00403ed8((int *)&local_28);
  pcStack_34 = (code *)0x5155ed;
  FUN_00403efc((int *)&local_1c,2);
  return;
}


