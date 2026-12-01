
/* ==== FUN_004e32ec @ 004e32ec ==== 
 * signature: undefined __register FUN_004e32ec(int * param_1, char param_2, undefined4 param_3, int param_4)
 * body: 004e32ec-004e343a
 */

void FUN_004e32ec(int *param_1,char param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  undefined4 *puVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 unaff_EBX;
  undefined4 *in_FS_OFFSET;
  char *pcVar5;
  undefined *puVar6;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *local_28;
  undefined *in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined *local_1c;
  undefined *local_18;
  
  iVar3 = 4;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  LOCK();
  puVar4 = (undefined4 *)0x0;
  UNLOCK();
  if (param_2 != '\0') {
    local_28 = (undefined1 *)0x4e330c;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffdc,in_stack_ffffffe0);
    puVar4 = extraout_ECX;
  }
  local_28 = (undefined1 *)0x4e331d;
  FUN_00404328((int)puVar4);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_28 = &stack0xfffffffc;
  TAppObj_vmt_038(param_1,'\0');
  piVar1 = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',
                               CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1));
  param_1[0x11] = (int)piVar1;
  iVar3 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  param_1[0xd] = iVar3;
  iVar3 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_02);
  param_1[0xf] = iVar3;
  param_1[10] = param_4;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&local_18);
  FUN_00409bb4(local_18,(int *)&stack0xffffffec);
  FUN_0040417c((int *)&stack0xffffffec,puVar4);
  FUN_004908c8((int *)param_1[7],unaff_EBX);
  (**(code **)(*(int *)param_1[7] + 0x6c))((int *)param_1[7],&stack0xffffffe0);
  puVar6 = &DAT_004e346c;
  pcVar5 = "CASE.RTF";
  FUN_00404234((int *)&local_1c,3);
  uVar2 = FUN_00409920(local_1c);
  if ((char)uVar2 == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  iVar3 = *(int *)param_1[7];
  (**(code **)(iVar3 + 0x6c))((int *)param_1[7],&local_28,iVar3,pcVar5,puVar6,in_stack_ffffffe0);
  FUN_00404234((int *)&stack0xffffffdc,3);
  FUN_004e3484(param_1,in_stack_ffffffdc);
  *in_FS_OFFSET = "CASE.RTF";
  FUN_00403efc((int *)&local_28,7);
  return;
}


