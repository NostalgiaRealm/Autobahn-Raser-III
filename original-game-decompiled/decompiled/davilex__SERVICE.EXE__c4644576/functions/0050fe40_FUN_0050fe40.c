
/* ==== FUN_0050fe40 @ 0050fe40 ==== 
 * signature: undefined __register FUN_0050fe40(undefined4 param_1, int * param_2, int * param_3)
 * body: 0050fe40-0050fe95;0050fea0-0050fed0;0050fedb-0050ff0b;0050ff16-0050ff6d;0050ff78-0050ffa8;0050ffb3-0050ffe3;0050ffee-00510042;0051004d-0051007d;00510088-005100b5;005100c0-005100ed;005100f8-0051010c
 */

void FUN_0050fe40(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = (undefined1 *)0x50fe5c;
  iVar1 = FUN_004e2e6c();
  puStack_28 = (undefined1 *)0x50fe64;
  iVar1 = FUN_00474cdc(*(int *)(iVar1 + 0x5c));
  if (0 < iVar1) {
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_0051dbcc((int *)&PTR_TService_vmt_000_0051d09c,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
  }
  pcStack_2c = thunk_FUN_00403668;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  uVar2 = FUN_0051ed84((int *)&PTR_TService_vmt_000_0051d5f4,'\x01');
  (**(code **)(*param_3 + 0xc))(param_3,uVar2);
  *in_FS_OFFSET = uStack_30;
  pcStack_2c = thunk_FUN_00403668;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  uVar2 = FUN_0051dc94((int *)&PTR_TService_vmt_000_0051d110,'\x01',param_2);
  (**(code **)(*param_3 + 0xc))(param_3,uVar2);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x50ff24;
  uVar2 = FUN_00403334(param_2,(int)&PTR_TAppObj_vmt_000_004e1dc8);
  if ((char)uVar2 != '\0') {
    puStack_28 = (undefined1 *)0x50ff3a;
    iVar1 = FUN_0040334c(param_2,(int)&PTR_TAppObj_vmt_000_004e1dc8);
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_0051e9c8((int *)&PTR_TService_vmt_000_0051d3c8,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_0051eb50((int *)&PTR_TService_vmt_000_0051d434,'\x01',iVar1);
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_0051ec58((int *)&PTR_TService_vmt_000_0051d49c,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
  }
  puStack_28 = (undefined1 *)0x50fffc;
  uVar2 = FUN_00403334(param_2,(int)&PTR_TAppObj_vmt_000_004e1e74);
  if ((char)uVar2 != '\0') {
    puStack_28 = (undefined1 *)0x510012;
    iVar1 = FUN_0040334c(param_2,(int)&PTR_TAppObj_vmt_000_004e1e74);
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_0051e640((int *)&PTR_TService_vmt_000_0051d584,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_0051ef00((int *)&PTR_TService_vmt_000_0051d664,'\x01',iVar1);
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_0051de04((int *)&PTR_TService_vmt_000_0051d184,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_0051debc((int *)&PTR_TService_vmt_000_0051d1f8,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
  }
  puStack_28 = (undefined1 *)0x510106;
  FUN_00510310(param_1,param_2,param_3);
  return;
}


