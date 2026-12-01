
/* ==== FUN_0049ea0c @ 0049ea0c ==== 
 * signature: undefined __register FUN_0049ea0c(int * param_1, int * param_2)
 * body: 0049ea0c-0049ec15
 */

void FUN_0049ea0c(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  WPARAM WVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  int local_28;
  int local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 != (int *)0x0) {
    uVar4 = FUN_00403334(param_2,(int)&PTR_TAppObjBase_vmt_000_0049c3ec);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00403334(local_c,(int)&PTR_TAppObjBase_vmt_000_0049cdf4);
      pcVar1 = pcStack_30;
      if ((char)uVar4 != '\0') {
        piVar5 = (int *)FUN_00498790((int)local_c);
        local_1c = (int *)FUN_0040334c(piVar5,(int)&PTR_TIndexedLookupPropDesc_vmt_000_0049cd74);
        TComboBox_set_Sorted((int)local_8,'\0');
        (**(code **)(*local_8 + 0xc4))(local_8,2);
        (**(code **)(*(int *)local_8[0x7c] + 0x40))();
        iVar6 = (**(code **)(*(int *)local_1c[0x12] + 0x14))();
        uVar7 = iVar6 - 1;
        if (SBORROW4(iVar6,1)) {
          uVar7 = thunk_FUN_00402868(uVar7);
        }
        if (-1 < (int)uVar7) {
          local_18 = uVar7 + 1;
          local_10 = 0;
          do {
            (**(code **)(*(int *)local_1c[0x12] + 0xc))((int *)local_1c[0x12],local_10,&local_28);
            (**(code **)(*(int *)local_8[0x7c] + 0x34))((int *)local_8[0x7c],local_28);
            local_10 = local_10 + 1;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
        cVar2 = (**(code **)(*local_1c + 0x18))();
        if (cVar2 != '\0') {
          bVar3 = FUN_00497588((int)local_1c);
          if (!bVar3) {
            WVar8 = FUN_0049cf50(local_1c);
            FUN_0042b744(local_8,WVar8);
            pcVar1 = pcStack_30;
            goto LAB_0049ebea;
          }
        }
        FUN_0042b744(local_8,0xffffffff);
        pcVar1 = pcStack_30;
      }
    }
    else {
      piVar5 = (int *)FUN_00498790((int)local_c);
      local_14 = (int *)FUN_0040334c(piVar5,(int)&PTR_TAppPropDesc_vmt_000_0049c374);
      (**(code **)(*(int *)local_8[0x7c] + 0x40))();
      iVar6 = (**(code **)(*(int *)local_14[0xd] + 0x14))();
      uVar7 = iVar6 - 1;
      if (SBORROW4(iVar6,1)) {
        uVar7 = thunk_FUN_00402868(uVar7);
      }
      if (-1 < (int)uVar7) {
        local_18 = uVar7 + 1;
        local_10 = 0;
        do {
          (**(code **)(*(int *)local_14[0xd] + 0xc))((int *)local_14[0xd],local_10,&local_20);
          (**(code **)(*(int *)local_8[0x7c] + 0x34))((int *)local_8[0x7c],local_20);
          local_10 = local_10 + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      cVar2 = (**(code **)(*local_14 + 0x18))();
      if (cVar2 != '\0') {
        bVar3 = FUN_00497588((int)local_14);
        if (!bVar3) {
          FUN_0049c564(local_14,&local_24);
          WVar8 = (**(code **)(*(int *)local_14[0xd] + 0x50))((int *)local_14[0xd],local_24);
          FUN_0042b744(local_8,WVar8);
          pcVar1 = pcStack_30;
          goto LAB_0049ebea;
        }
      }
      FUN_0042b744(local_8,0xffffffff);
      pcVar1 = pcStack_30;
    }
  }
LAB_0049ebea:
  pcStack_30 = pcVar1;
  FUN_0049a298((undefined4 *)local_8[0x95],(int)local_c);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0049ec1d;
  pcStack_34 = (code *)0x49ec15;
  FUN_00403efc(&local_28,3);
  return;
}


