
/* ==== TIndexedLookupPropDesc.vmt_000 @ 0049d130 ==== 
 * signature: undefined __register TIndexedLookupPropDesc.vmt_000(int * param_1, int * param_2)
 * body: 0049d130-0049d364
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIndexedLookupPropDesc_vmt_000(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_FS_OFFSET;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int local_140;
  byte local_13c [256];
  undefined4 *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c;
  int local_28;
  undefined1 local_24;
  uint local_20;
  undefined1 local_1c;
  int local_18;
  undefined4 *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_140 = 0;
  pcVar8 = (char *)0x0;
  local_3c = (undefined4 *)0x0;
  local_34 = 0;
  local_38 = 0;
  local_14 = (undefined4 *)0x0;
  piVar5 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xfffffeac;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_2 + 0x50))();
  if (cVar1 == '\0') {
    local_10 = (int *)FUN_0040334c(local_c,(int)&PTR_TAppObjBase_vmt_000_0049cdf4);
    local_18 = (**(code **)(*local_10 + 0x70))();
    if ((float10)local_18 < *(float10 *)((int)local_8 + 0x3a)) {
      local_30 = (**(code **)(*local_10 + 0x70))();
      local_2c = 0;
      iVar2 = FUN_0049d930((int)local_10);
      FUN_004093a0(*(undefined **)(iVar2 + 0x24),&local_34);
      local_28 = local_34;
      local_24 = 0xb;
      local_20 = FUN_0049cef8();
      local_1c = 0;
      puVar6 = &local_30;
      FUN_004065fc(&PTR_DAT_0049ce80,&local_38);
      FUN_0040a7a0(local_38,puVar6,2,pcVar8);
      pcVar8 = "DoValidate";
      puVar6 = local_14;
      puVar7 = local_14;
      piVar3 = (int *)FUN_004979e4((int)local_c);
      piVar5 = local_c;
      FUN_00403108(*local_8,local_13c);
      FUN_004040fc((int *)&local_3c,local_13c);
      uVar4 = FUN_00493354((int *)&PTR_EDaviValidate_vmt_000_004915b8,'\x01',local_3c,(int)piVar5,
                           piVar3,puVar6,(int)puVar7,(undefined4 *)pcVar8);
      FUN_00403954(uVar4);
    }
    local_18 = (**(code **)(*local_10 + 0x70))();
    if (*(float10 *)(local_8 + 0xc) < (float10)local_18) {
      local_30 = (**(code **)(*local_10 + 0x70))();
      local_2c = 0;
      iVar2 = FUN_0049d930((int)local_10);
      FUN_004093a0(*(undefined **)(iVar2 + 0x24),&local_140);
      local_28 = local_140;
      local_24 = 0xb;
      local_20 = FUN_0049cf24();
      local_1c = 0;
      puVar6 = &local_30;
      FUN_004065fc((undefined4 *)FUN_0049ce88,(int *)&stack0xfffffebc);
      FUN_0040a7a0(pcVar8,puVar6,2,pcVar8);
      pcVar8 = "DoValidate";
      puVar6 = local_14;
      puVar7 = local_14;
      piVar3 = (int *)FUN_004979e4((int)local_c);
      piVar5 = local_c;
      FUN_00403108(*local_8,local_13c);
      FUN_004040fc((int *)&stack0xfffffeb8,local_13c);
      uVar4 = FUN_00493354((int *)&PTR_EDaviValidate_vmt_000_004915b8,'\x01',puVar7,(int)piVar5,
                           piVar3,puVar6,(int)puVar7,(undefined4 *)pcVar8);
      FUN_00403954(uVar4);
    }
  }
  *in_FS_OFFSET = (int)piVar5;
  FUN_00403efc((int *)&stack0xfffffeb8,3);
  FUN_00403efc((int *)&local_3c,3);
  FUN_00403ed8((int *)&local_14);
  return;
}


