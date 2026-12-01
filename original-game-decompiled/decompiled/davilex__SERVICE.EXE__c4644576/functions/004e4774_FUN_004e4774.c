
/* ==== FUN_004e4774 @ 004e4774 ==== 
 * signature: undefined __register FUN_004e4774(undefined4 param_1, int param_2)
 * body: 004e4774-004e4830
 */

void FUN_004e4774(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_20 [2];
  undefined *local_18;
  int *local_14;
  undefined1 local_d;
  int local_c;
  undefined4 local_8;
  
  puStack_24 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  local_20[1] = 0;
  local_20[0] = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_d = 0;
  pcStack_30 = (code *)0x4e47a9;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',0);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  FUN_004e471c(local_14,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
  iVar1 = (**(code **)(*local_14 + 0x14))(local_14,*local_14,puVar2);
  if (iVar1 < 1) {
    FUN_004065fc(&PTR_DAT_004e4764,local_20 + 1);
    FUN_004065fc(&PTR_DAT_004e476c,local_20);
    FUN_00404234((int *)&local_18,3);
    FUN_004cc974(local_18);
  }
  else {
    FUN_004cc6fc(local_14,local_c);
    local_d = 1;
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004e4838;
  pcStack_34 = (code *)0x4e4830;
  FUN_004031bc(local_14);
  return;
}


