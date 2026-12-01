
/* ==== FUN_004c6858 @ 004c6858 ==== 
 * signature: undefined __register FUN_004c6858(int * param_1, char param_2, undefined4 * param_3, int param_4)
 * body: 004c6858-004c69a1
 */

void FUN_004c6858(int *param_1,char param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined *local_18;
  undefined *local_14;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined *)0x0;
  local_18 = (undefined *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x4c6873;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_30 = (undefined1 *)0x4c6884;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404260((int)param_3);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  TAppObj_vmt_028(local_8,'\0');
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',
                               CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1));
  local_8[0x11] = (int)piVar1;
  iVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  local_8[0xd] = iVar2;
  iVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_02);
  local_8[0xf] = iVar2;
  local_8[10] = param_4;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&local_18);
  FUN_004097c4(local_18,(int *)&local_14);
  FUN_004040b4((int *)&local_14,local_10);
  FUN_00487434((int *)local_8[7],local_14);
  (**(code **)(*(int *)local_8[7] + 0x6c))((int *)local_8[7],&local_18);
  puVar5 = &DAT_004c69d4;
  pcVar4 = "CASE.RTF";
  puVar6 = local_18;
  FUN_0040416c((int *)&local_14,3);
  uVar3 = FUN_0040953c(local_14);
  if ((char)uVar3 == '\0') {
    *(undefined1 *)(local_8 + 0xc) = 1;
  }
  else {
    *(undefined1 *)(local_8 + 0xc) = 0;
  }
  iVar2 = *(int *)local_8[7];
  (**(code **)(iVar2 + 0x6c))((int *)local_8[7],&local_18,iVar2,pcVar4,puVar5,puVar6);
  FUN_0040416c((int *)&local_14,3);
  FUN_004c69ec(local_8,local_14);
  *in_FS_OFFSET = "CASE.RTF";
  FUN_00403e54((int *)&local_18,3);
  return;
}


