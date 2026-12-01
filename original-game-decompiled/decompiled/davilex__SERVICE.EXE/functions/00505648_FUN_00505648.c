
/* ==== FUN_00505648 @ 00505648 ==== 
 * signature: undefined __register FUN_00505648(undefined4 param_1, int * param_2, int * param_3)
 * body: 00505648-0050569d;005056a8-005056d8;005056e3-00505713;0050571e-00505775;00505780-005057b0;005057bb-005057eb;005057f6-0050584a;00505855-00505885;00505890-005058bd;005058c8-005058f5;00505900-00505914
 */

void FUN_00505648(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = (undefined1 *)0x505664;
  iVar1 = FUN_004c63dc();
  puStack_28 = (undefined1 *)0x50566c;
  iVar1 = FUN_0046d5bc(*(int *)(iVar1 + 0x5c));
  if (0 < iVar1) {
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_00504108((int *)&PTR_TService_vmt_000_005035e8,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
  }
  pcStack_2c = thunk_FUN_004036cc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  uVar2 = FUN_005052bc((int *)&PTR_TService_vmt_000_00503b40,'\x01',param_2);
  (**(code **)(*param_3 + 0xc))(param_3,uVar2);
  *in_FS_OFFSET = uStack_30;
  pcStack_2c = thunk_FUN_004036cc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  uVar2 = FUN_005041d0((int *)&PTR_TService_vmt_000_0050365c,'\x01',param_2);
  (**(code **)(*param_3 + 0xc))(param_3,uVar2);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x50572c;
  uVar2 = FUN_00403398(param_2,(int)&PTR_LAB_0048bbdf_1_004c54dc);
  if ((char)uVar2 != '\0') {
    puStack_28 = (undefined1 *)0x505742;
    iVar1 = FUN_004033b0(param_2,(int)&PTR_LAB_0048bbdf_1_004c54dc);
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_00504ef8((int *)&PTR_TService_vmt_000_00503914,'\x01',iVar1);
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_00505088((int *)&PTR_TService_vmt_000_00503980,'\x01',iVar1);
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_00505190((int *)&PTR_TService_vmt_000_005039e8,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
  }
  puStack_28 = (undefined1 *)0x505804;
  uVar2 = FUN_00403398(param_2,(int)&PTR_LAB_0048bbdf_1_004c5574);
  if ((char)uVar2 != '\0') {
    puStack_28 = (undefined1 *)0x50581a;
    iVar1 = FUN_004033b0(param_2,(int)&PTR_LAB_0048bbdf_1_004c5574);
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_00504b74((int *)&PTR_TService_vmt_000_00503ad0,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_00505438((int *)&PTR_TService_vmt_000_00503bb0,'\x01',iVar1);
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_00504338((int *)&PTR_TService_vmt_000_005036d0,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    uVar2 = FUN_005043f0((int *)&PTR_TService_vmt_000_00503744,'\x01');
    (**(code **)(*param_3 + 0xc))(param_3,uVar2);
    *in_FS_OFFSET = uStack_30;
  }
  puStack_28 = (undefined1 *)0x50590e;
  FUN_00505b0c(param_1,param_2,param_3);
  return;
}


