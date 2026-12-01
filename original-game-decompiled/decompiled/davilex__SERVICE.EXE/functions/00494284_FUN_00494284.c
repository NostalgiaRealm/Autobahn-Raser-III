
/* ==== FUN_00494284 @ 00494284 ==== 
 * signature: undefined __register FUN_00494284(int * param_1, int * param_2)
 * body: 00494284-00494482
 */

void FUN_00494284(int *param_1,int *param_2)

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
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_20 = 0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 != (int *)0x0) {
    uVar4 = FUN_00403398(param_2,(int)&PTR_TAppObjBase_vmt_000_00491d9c);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00403398(local_c,(int)&PTR_TAppObjBase_vmt_000_004926fc);
      pcVar1 = pcStack_28;
      if ((char)uVar4 != '\0') {
        piVar5 = (int *)FUN_0048e788((int)local_c);
        local_1c = (int *)FUN_004033b0(piVar5,(int)&PTR_TIndexedLookupPropDesc_vmt_000_0049267c);
        TComboBox_set_Sorted((int)local_8,'\0');
        (**(code **)(*local_8 + 200))(local_8,2);
        (**(code **)(*(int *)local_8[0x7b] + 0x40))();
        iVar6 = (**(code **)(*(int *)local_1c[0x11] + 0x14))();
        uVar7 = iVar6 - 1;
        if (SBORROW4(iVar6,1)) {
          uVar7 = thunk_FUN_00402890(uVar7);
        }
        if (-1 < (int)uVar7) {
          local_18 = uVar7 + 1;
          local_10 = 0;
          do {
            (**(code **)(*(int *)local_1c[0x11] + 0xc))((int *)local_1c[0x11],local_10,&local_20);
            (**(code **)(*(int *)local_8[0x7b] + 0x34))((int *)local_8[0x7b],local_20);
            local_10 = local_10 + 1;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
        }
        cVar2 = (**(code **)(*local_1c + 0x18))();
        if (cVar2 != '\0') {
          bVar3 = FUN_0048d630((int)local_1c);
          if (!bVar3) {
            WVar8 = FUN_00492858(local_1c);
            FUN_0042a5c8(local_8,WVar8);
            pcVar1 = pcStack_28;
            goto LAB_0049445c;
          }
        }
        FUN_0042a5c8(local_8,0xffffffff);
        pcVar1 = pcStack_28;
      }
    }
    else {
      piVar5 = (int *)FUN_0048e788((int)local_c);
      local_14 = (int *)FUN_004033b0(piVar5,(int)&PTR_TAppPropDesc_vmt_000_00491d24);
      (**(code **)(*(int *)local_8[0x7b] + 0x40))();
      iVar6 = (**(code **)(*(int *)local_14[0xd] + 0x14))();
      uVar7 = iVar6 - 1;
      if (SBORROW4(iVar6,1)) {
        uVar7 = thunk_FUN_00402890(uVar7);
      }
      if (-1 < (int)uVar7) {
        local_18 = uVar7 + 1;
        local_10 = 0;
        do {
          (**(code **)(*(int *)local_14[0xd] + 0xc))((int *)local_14[0xd],local_10,&local_20);
          (**(code **)(*(int *)local_8[0x7b] + 0x34))((int *)local_8[0x7b],local_20);
          local_10 = local_10 + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      cVar2 = (**(code **)(*local_14 + 0x18))();
      if (cVar2 != '\0') {
        bVar3 = FUN_0048d630((int)local_14);
        if (!bVar3) {
          FUN_00491f14(local_14,&local_20);
          WVar8 = (**(code **)(*(int *)local_14[0xd] + 0x50))((int *)local_14[0xd],local_20);
          FUN_0042a5c8(local_8,WVar8);
          pcVar1 = pcStack_28;
          goto LAB_0049445c;
        }
      }
      FUN_0042a5c8(local_8,0xffffffff);
      pcVar1 = pcStack_28;
    }
  }
LAB_0049445c:
  pcStack_28 = pcVar1;
  FUN_0048fdd8((undefined4 *)local_8[0x94],(int)local_c);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0049448a;
  pcStack_2c = (code *)0x494482;
  FUN_00403e30(&local_20);
  return;
}


