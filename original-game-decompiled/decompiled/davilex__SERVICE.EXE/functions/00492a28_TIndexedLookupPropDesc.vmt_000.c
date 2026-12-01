
/* ==== TIndexedLookupPropDesc.vmt_000 @ 00492a28 ==== 
 * signature: undefined __register TIndexedLookupPropDesc.vmt_000(int * param_1, int * param_2)
 * body: 00492a28-00492c25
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
  char *in_stack_fffffecc;
  char *pcVar8;
  byte *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 *local_28;
  undefined1 local_24;
  uint local_20;
  undefined1 local_1c;
  int local_18;
  undefined4 *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_34 = (undefined4 *)0x0;
  local_38 = (byte *)0x0;
  local_14 = (undefined4 *)0x0;
  piVar5 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xfffffebc;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_2 + 0x50))();
  if (cVar1 == '\0') {
    local_10 = (int *)FUN_004033b0(local_c,(int)&PTR_TAppObjBase_vmt_000_004926fc);
    local_18 = (**(code **)(*local_10 + 0x70))();
    if ((float10)local_18 < *(float10 *)((int)local_8 + 0x3a)) {
      local_30 = (**(code **)(*local_10 + 0x70))();
      local_2c = 0;
      iVar2 = FUN_004931ac((int)local_10);
      FUN_00408fbc(*(undefined **)(iVar2 + 0x24),(int *)&local_34);
      local_28 = local_34;
      local_24 = 0xb;
      local_20 = FUN_00492800();
      local_1c = 0;
      puVar6 = &local_30;
      FUN_00406310(&PTR_DAT_00492788,(int *)&local_38);
      FUN_0040a2bc(local_38,puVar6,2,(int *)in_stack_fffffecc);
      in_stack_fffffecc = "DoValidate";
      puVar6 = local_14;
      puVar7 = local_14;
      piVar3 = (int *)FUN_0048da78((int)local_c);
      piVar5 = local_c;
      FUN_00403168(*local_8,&stack0xfffffec8);
      FUN_00404050((int *)&local_34,&stack0xfffffec8);
      uVar4 = FUN_00489c2c((int *)&DAT_004880f4,'\x01',local_34,(int)piVar5,piVar3,puVar6,
                           (int)puVar7,(undefined4 *)in_stack_fffffecc);
      FUN_0040390c(uVar4);
    }
    local_18 = (**(code **)(*local_10 + 0x70))();
    if (*(float10 *)(local_8 + 0xc) < (float10)local_18) {
      local_30 = (**(code **)(*local_10 + 0x70))();
      local_2c = 0;
      iVar2 = FUN_004931ac((int)local_10);
      FUN_00408fbc(*(undefined **)(iVar2 + 0x24),(int *)&local_34);
      local_28 = local_34;
      local_24 = 0xb;
      local_20 = FUN_0049282c();
      local_1c = 0;
      puVar6 = &local_30;
      FUN_00406310((undefined4 *)FUN_00492790,(int *)&local_38);
      FUN_0040a2bc(local_38,puVar6,2,(int *)in_stack_fffffecc);
      pcVar8 = "DoValidate";
      puVar6 = local_14;
      puVar7 = local_14;
      piVar3 = (int *)FUN_0048da78((int)local_c);
      piVar5 = local_c;
      FUN_00403168(*local_8,&stack0xfffffec8);
      FUN_00404050((int *)&local_34,&stack0xfffffec8);
      uVar4 = FUN_00489c2c((int *)&DAT_004880f4,'\x01',local_34,(int)piVar5,piVar3,puVar6,
                           (int)puVar7,(undefined4 *)pcVar8);
      FUN_0040390c(uVar4);
    }
  }
  *in_FS_OFFSET = (int)piVar5;
  FUN_00403e54((int *)&local_38,2);
  FUN_00403e30((int *)&local_14);
  return;
}


