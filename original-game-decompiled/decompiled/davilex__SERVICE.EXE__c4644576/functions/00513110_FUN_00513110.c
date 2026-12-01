
/* ==== FUN_00513110 @ 00513110 ==== 
 * signature: undefined __register FUN_00513110(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 00513110-0051320f
 */

void FUN_00513110(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_24 = 0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_18 = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_00512ec0,'\x01',param_2);
  FUN_00513220((int)local_18,local_10);
  (**(code **)(*(int *)local_18[0xbc] + 0x5c))((int *)local_18[0xbc],0);
  (**(code **)(*local_18 + 0xd8))();
  if (local_18[0x8d] == 1) {
    (**(code **)(*local_10 + 0x40))();
    iVar1 = FUN_004aa2c8(*(int *)(local_18[0xb9] + 0x20c));
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_20 = uVar2 + 1;
      local_1c = 0;
      do {
        iVar1 = FUN_004aa2f8(*(int *)(local_18[0xb9] + 0x20c),local_1c);
        (**(code **)(**(int **)(iVar1 + 8) + 0xc))(*(int **)(iVar1 + 8),1,&local_24);
        (**(code **)(*local_10 + 0x34))(local_10,local_24);
        local_1c = local_1c + 1;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  local_14 = local_18[0x8d];
  FUN_004031bc(local_18);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00513217;
  pcStack_30 = (code *)0x51320f;
  FUN_00403ed8(&local_24);
  return;
}


