
/* ==== FUN_004d5c88 @ 004d5c88 ==== 
 * signature: undefined __register FUN_004d5c88(undefined4 param_1, int * param_2)
 * body: 004d5c88-004d5d6f
 */

void FUN_004d5c88(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_20 = 0;
  local_24 = (undefined *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_38 = (code *)0x4d5cb7;
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',0);
  pcStack_38 = (code *)0x4d5cc6;
  local_14 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_10,-0x7ffffffe);
  cVar1 = FUN_0045f0f8((int)local_10,0x4d5da8,'\0');
  if (cVar1 != '\0') {
    FUN_0045f3f4((int)local_10,local_14);
    iVar2 = (**(code **)(*local_14 + 0x14))();
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if (-1 < (int)uVar3) {
      local_1c = uVar3 + 1;
      local_18 = 0;
      do {
        (**(code **)(*local_14 + 0xc))(local_14,local_18,&local_24);
        FUN_0045f5b8((int)local_10,local_24,&local_20);
        (**(code **)(*local_c + 0x34))(local_c,local_20);
        local_18 = local_18 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004d5d77;
  pcStack_3c = (code *)0x4d5d67;
  FUN_004031bc(local_14);
  pcStack_3c = (code *)0x4d5d6f;
  FUN_004031bc(local_10);
  return;
}


