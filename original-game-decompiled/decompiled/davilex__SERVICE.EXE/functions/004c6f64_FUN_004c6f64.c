
/* ==== FUN_004c6f64 @ 004c6f64 ==== 
 * signature: undefined __register FUN_004c6f64(int param_1, int * param_2)
 * body: 004c6f64-004c7116
 */

void FUN_004c6f64(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_18 = 0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_14 = uVar3 + 1;
    local_10 = 0;
    do {
      (**(code **)(**(int **)(local_8 + 0x3c) + 0xc))(*(int **)(local_8 + 0x3c),local_10,&local_18);
      iVar2 = local_18;
      FUN_00409254(local_10,(int *)&local_20);
      FUN_004040f8((int *)&local_1c,(undefined4 *)&DAT_004c712c,local_20);
      puVar1 = local_1c;
      FUN_00406310(&PTR_DAT_004c580c,(int *)&local_20);
      (**(code **)(*local_c + 4))(local_c,local_20,puVar1,iVar2);
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  iVar2 = (**(code **)(**(int **)(local_8 + 0x34) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_14 = uVar3 + 1;
    local_10 = 0;
    do {
      (**(code **)(**(int **)(local_8 + 0x34) + 0xc))(*(int **)(local_8 + 0x34),local_10,&local_18);
      iVar2 = local_18;
      FUN_00409254(local_10,(int *)&local_20);
      FUN_004040f8((int *)&local_1c,(undefined4 *)&DAT_004c712c,local_20);
      puVar1 = local_1c;
      FUN_00406310(&PTR_DAT_004c57fc,(int *)&local_20);
      (**(code **)(*local_c + 4))(local_c,local_20,puVar1,iVar2);
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  iVar2 = FUN_0046d5bc(*(int *)(local_8 + 0x44));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_14 = uVar3 + 1;
    local_10 = 0;
    do {
      piVar4 = (int *)(**(code **)**(undefined4 **)(local_8 + 0x44))
                                (*(undefined4 **)(local_8 + 0x44),local_10);
      iVar2 = FUN_004033b0(piVar4,(int)&PTR_TStrings_vmt_00c_004b3cb4);
      uVar5 = *(undefined4 *)(iVar2 + 8);
      FUN_00409254(local_10,(int *)&local_1c);
      FUN_004040f8(&local_18,(undefined4 *)&DAT_004c713c,local_1c);
      iVar2 = local_18;
      FUN_00406310(&PTR_DAT_004c581c,(int *)&local_1c);
      (**(code **)(*local_c + 4))(local_c,local_1c,iVar2,uVar5);
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004c711e;
  pcStack_2c = (code *)0x4c7116;
  FUN_00403e54((int *)&local_20,3);
  return;
}


