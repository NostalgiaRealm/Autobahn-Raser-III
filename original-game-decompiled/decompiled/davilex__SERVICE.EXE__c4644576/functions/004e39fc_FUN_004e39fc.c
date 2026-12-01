
/* ==== FUN_004e39fc @ 004e39fc ==== 
 * signature: undefined __register FUN_004e39fc(int param_1, int * param_2)
 * body: 004e39fc-004e3bad
 */

void FUN_004e39fc(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  int local_40;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  code *local_28;
  code *local_24;
  undefined4 *local_20;
  code *local_1c;
  code *local_18;
  int local_10;
  
  local_18 = (code *)&stack0xfffffffc;
  iVar5 = 7;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_1c = thunk_FUN_0040391c;
  local_20 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_20;
  local_24 = (code *)0x4e3a2c;
  iVar5 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x14))();
  uVar2 = iVar5 - 1;
  if (SBORROW4(iVar5,1)) {
    local_24 = (code *)0x4e3a36;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iVar5 = uVar2 + 1;
    local_10 = 0;
    do {
      local_24 = (code *)0x4e3a56;
      (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))(*(int **)(param_1 + 0x3c),local_10,&local_18);
      local_24 = local_18;
      local_28 = (code *)0x4e3a65;
      FUN_00409674(local_10,(int *)&local_20);
      local_28 = (code *)0x4e3a75;
      FUN_004041c0((int *)&local_1c,(undefined4 *)&DAT_004e3bc4,local_20);
      local_28 = local_1c;
      local_2c = 0x4e3a86;
      FUN_004065fc(&PTR_DAT_004e2170,(int *)&local_24);
      pcVar1 = local_28;
      local_28 = (code *)0x4e3a92;
      (**(code **)(*param_2 + 4))(param_2,local_24,pcVar1);
      local_10 = local_10 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  local_24 = (code *)0x4e3aa5;
  iVar5 = (**(code **)(**(int **)(param_1 + 0x34) + 0x14))();
  uVar2 = iVar5 - 1;
  if (SBORROW4(iVar5,1)) {
    local_24 = (code *)0x4e3aaf;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iVar5 = uVar2 + 1;
    local_10 = 0;
    do {
      local_24 = (code *)0x4e3acf;
      (**(code **)(**(int **)(param_1 + 0x34) + 0xc))(*(int **)(param_1 + 0x34),local_10,&local_28);
      local_24 = local_28;
      local_28 = (code *)0x4e3ade;
      FUN_00409674(local_10,(int *)&local_30);
      local_28 = (code *)0x4e3aee;
      FUN_004041c0(&local_2c,(undefined4 *)&DAT_004e3bc4,local_30);
      local_28 = (code *)local_2c;
      local_2c = 0x4e3aff;
      FUN_004065fc(&PTR_DAT_004e2160,&local_34);
      pcVar1 = local_28;
      local_28 = (code *)0x4e3b0b;
      (**(code **)(*param_2 + 4))(param_2,local_34,pcVar1);
      local_10 = local_10 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  local_24 = (code *)0x4e3b1e;
  iVar5 = FUN_00474cdc(*(int *)(param_1 + 0x44));
  uVar2 = iVar5 - 1;
  if (SBORROW4(iVar5,1)) {
    local_24 = (code *)0x4e3b28;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iVar5 = uVar2 + 1;
    local_10 = 0;
    do {
      local_24 = (code *)0x4e3b44;
      piVar3 = (int *)(**(code **)**(undefined4 **)(param_1 + 0x44))
                                (*(undefined4 **)(param_1 + 0x44),local_10);
      local_24 = (code *)0x4e3b4f;
      iVar4 = FUN_0040334c(piVar3,(int)&PTR_TStrings_vmt_00c_004cf0b8);
      local_24 = *(code **)(iVar4 + 8);
      local_28 = (code *)0x4e3b5e;
      FUN_00409674(local_10,(int *)&local_3c);
      local_28 = (code *)0x4e3b6e;
      FUN_004041c0(&local_38,(undefined4 *)&DAT_004e3bd4,local_3c);
      local_28 = (code *)local_38;
      local_2c = 0x4e3b7f;
      FUN_004065fc(&PTR_DAT_004e2180,&local_40);
      pcVar1 = local_28;
      local_28 = (code *)0x4e3b8b;
      (**(code **)(*param_2 + 4))(param_2,local_40,pcVar1);
      local_10 = local_10 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *in_FS_OFFSET = local_20;
  local_18 = FUN_004e3bb5;
  local_1c = (code *)0x4e3bad;
  FUN_00403efc(&local_40,0xb);
  return;
}


