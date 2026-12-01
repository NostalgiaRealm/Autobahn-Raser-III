
/* ==== FUN_004e3598 @ 004e3598 ==== 
 * signature: undefined __register FUN_004e3598(undefined4 param_1, int param_2)
 * body: 004e3598-004e3844
 */

void FUN_004e3598(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *unaff_EBX;
  int *in_FS_OFFSET;
  undefined *local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined *local_44;
  undefined *local_40;
  int local_3c;
  undefined *local_38;
  int local_34;
  undefined1 *local_30;
  undefined1 *puVar7;
  int local_20;
  code *local_1c;
  undefined1 *local_18;
  
  local_18 = &stack0xfffffffc;
  iVar6 = 10;
  do {
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  LOCK();
  UNLOCK();
  local_1c = thunk_FUN_0040391c;
  local_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_20;
  FUN_004e3508(param_1,*(int **)(param_2 + 0x24),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x1c),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x20),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x28),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x2c),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x30),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x34),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x38),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x3c),(int *)0x0);
  FUN_004e3508(param_1,*(int **)(param_2 + 0x40),(int *)0x0);
  uVar4 = FUN_004e2188(*(int **)(param_2 + 0x44));
  if ((char)uVar4 == '\0') {
    cVar3 = (**(code **)(**(int **)(param_2 + 0x44) + 0x4c))();
    if (cVar3 != '\0') {
      local_34 = 0;
      local_38 = (undefined *)0x4e3745;
      FUN_004065fc(&PTR_DAT_004e2140,(int *)&local_40);
      local_38 = local_40;
      local_3c = 0x4e3754;
      iVar6 = FUN_00490bf4(*(int *)(param_2 + 0x44));
      puVar1 = local_38;
      local_38 = (undefined *)0x4e3760;
      (**(code **)(iRam00000000 + 4))(0,puVar1,*(undefined4 *)(iVar6 + 0x24));
    }
  }
  else {
    FUN_00498668(*(int **)(param_2 + 0x44),(int *)&local_18);
    local_30 = (undefined1 *)0x4e36a8;
    FUN_00498668(*(int **)(param_2 + 0x48),(int *)&local_30);
    puVar7 = local_30;
    local_30 = (undefined1 *)0x4e36c0;
    FUN_00498668(*(int **)(param_2 + 0x4c),&local_34);
    local_20 = CONCAT31(local_20._1_3_,0xb);
    local_30 = &stack0xffffffd4;
    local_34 = 0x4e36db;
    FUN_004065fc(&PTR_DAT_004e2130,(int *)&local_38);
    puVar2 = local_30;
    local_30 = (undefined1 *)0x4e36e9;
    FUN_0040a7a0(local_38,puVar2,1,puVar7);
    local_30 = (undefined1 *)0x4e36f9;
    FUN_00404234((int *)&stack0xffffffec,3);
    local_34 = 0x4e370a;
    local_30 = unaff_EBX;
    FUN_004065fc(&PTR_DAT_004e2140,&local_3c);
    local_34 = local_3c;
    local_38 = (undefined *)0x4e3719;
    iVar5 = FUN_00490bf4(*(int *)(param_2 + 0x44));
    iVar6 = local_34;
    local_34 = 0x4e3725;
    (**(code **)(iRam00000000 + 4))(0,iVar6,*(undefined4 *)(iVar5 + 0x24));
  }
  local_34 = 0x4e376b;
  cVar3 = (**(code **)(**(int **)(param_2 + 0x50) + 0x4c))();
  if (cVar3 != '\0') {
    local_34 = 0x4e377e;
    cVar3 = FUN_004bcc88(*(int **)(param_2 + 0x54));
    if (cVar3 == '\0') {
      local_34 = 0x4e37f1;
      FUN_00498668(*(int **)(param_2 + 0x50),&local_54);
      local_34 = local_54;
      local_38 = (undefined *)0x4e3802;
      FUN_004065fc(&PTR_DAT_004e2140,(int *)&local_58);
      local_38 = local_58;
      local_3c = 0x4e3811;
      iVar6 = FUN_00490bf4(*(int *)(param_2 + 0x50));
      puVar1 = local_38;
      local_38 = (undefined *)0x4e381d;
      (**(code **)(iRam00000000 + 4))(0,puVar1,*(undefined4 *)(iVar6 + 0x24));
    }
    else {
      local_34 = 0x4e3790;
      FUN_00498668(*(int **)(param_2 + 0x50),&local_48);
      local_34 = local_48;
      local_38 = &DAT_004e385c;
      local_3c = 0x4e37a5;
      FUN_004065fc(&PTR_DAT_004e2128,&local_4c);
      local_3c = local_4c;
      local_40 = (undefined *)0x4e37b5;
      FUN_00404234((int *)&local_44,3);
      local_40 = local_44;
      local_44 = (undefined *)0x4e37c6;
      FUN_004065fc(&PTR_DAT_004e2140,&local_50);
      local_44 = (undefined *)local_50;
      local_48 = 0x4e37d5;
      iVar6 = FUN_00490bf4(*(int *)(param_2 + 0x50));
      puVar1 = local_44;
      local_44 = (undefined *)0x4e37e1;
      (**(code **)(iRam00000000 + 4))(0,puVar1,*(undefined4 *)(iVar6 + 0x24));
    }
  }
  *in_FS_OFFSET = (int)local_30;
  FUN_00403efc((int *)&local_58,0xb);
  FUN_00403efc((int *)&local_1c,3);
  return;
}


