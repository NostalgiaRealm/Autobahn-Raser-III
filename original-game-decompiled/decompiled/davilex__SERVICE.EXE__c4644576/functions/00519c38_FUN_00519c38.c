
/* ==== FUN_00519c38 @ 00519c38 ==== 
 * signature: undefined __register FUN_00519c38(int param_1)
 * body: 00519c38-00519dc6
 */

void FUN_00519c38(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar6;
  undefined *local_30;
  undefined *local_2c;
  undefined *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined1 local_9;
  int local_8;
  
  local_30 = (undefined *)0x0;
  local_24 = 0;
  local_2c = (undefined *)0x0;
  local_28 = (undefined *)0x0;
  local_18 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc4;
  local_9 = 0;
  local_8 = param_1;
  FUN_0050ee9c(*(int *)(param_1 + 0x3e0));
  iVar3 = FUN_004aa2c8(*(int *)(*(int *)(local_8 + 0x3a0) + 0x20c));
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (-1 < (int)uVar4) {
    local_20 = uVar4 + 1;
    local_14 = 0;
    do {
      iVar3 = FUN_004aa2f8(*(int *)(*(int *)(local_8 + 0x3a0) + 0x20c),local_14);
      bVar1 = FUN_004a9cbc(iVar3);
      if (bVar1) {
        iVar3 = FUN_004aa2f8(*(int *)(*(int *)(local_8 + 0x3a0) + 0x20c),local_14);
        local_10 = *(int *)(iVar3 + 0xc);
        FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&local_28);
        FUN_00409bb4(local_28,&local_24);
        piVar5 = *(int **)(*(int *)(local_10 + 4) + 0x20);
        iVar3 = *piVar5;
        (**(code **)(iVar3 + 0x6c))(piVar5,&local_2c,iVar3,"Updates\\",local_24);
        local_30 = local_2c;
        FUN_00404234((int *)&local_18,5);
        puVar6 = local_18;
        cVar2 = FUN_004eeb1c((int)&PTR_TWinControl_vmt_000_00518290,(uint *)0x0,
                             *(undefined4 **)(local_10 + 0x18),local_18);
        if (cVar2 == '\0') {
          FUN_004065fc((undefined4 *)FUN_00518b8c,(int *)&local_30);
          FUN_004cc9f8(local_30);
        }
        else {
          puVar6 = local_18;
          local_1c = (int *)FUN_0051e7f0((int *)&PTR_TLocalUpdateService_vmt_000_0051d35c,'\x01',
                                         *(int **)(local_10 + 4),local_18);
          piVar5 = local_1c;
          if (local_1c != (int *)0x0) {
            piVar5 = local_1c + 8;
          }
          FUN_0050f548(*(int *)(local_8 + 0x3e0),piVar5);
          local_9 = 1;
        }
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  *in_FS_OFFSET = puVar6;
  FUN_00403efc((int *)&local_30,4);
  FUN_00403ed8((int *)&local_18);
  return;
}


