
/* ==== FUN_004e3860 @ 004e3860 ==== 
 * signature: undefined __register FUN_004e3860(int param_1, int * param_2)
 * body: 004e3860-004e39ef
 */

void FUN_004e3860(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int unaff_EBX;
  int *in_FS_OFFSET;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  code *local_2c;
  int local_28;
  code *local_24;
  int local_20;
  code *local_1c;
  undefined1 *local_18;
  code *local_10;
  int *local_c;
  int local_8;
  
  local_18 = &stack0xfffffffc;
  local_10 = (code *)0x8;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != (code *)0x0);
  local_1c = thunk_FUN_0040391c;
  local_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_20;
  local_24 = (code *)0x4e3893;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x48))(*(int **)(param_1 + 0x28),&local_10);
  local_24 = local_10;
  local_28 = 0x4e38a4;
  FUN_004065fc(&PTR_DAT_004e2158,(int *)&stack0xffffffec);
  local_2c = (code *)0x4e38b5;
  local_28 = unaff_EBX;
  FUN_004065fc(&PTR_DAT_004e2148,(int *)&local_18);
  iVar1 = local_28;
  local_28 = 0x4e38c1;
  (**(code **)(*local_c + 4))(local_c,local_18,iVar1);
  local_28 = *(int *)(local_8 + 0x38);
  local_2c = (code *)0x4e38d5;
  FUN_004065fc(&PTR_DAT_004e2178,(int *)&local_1c);
  local_2c = local_1c;
  local_30 = 0x4e38e6;
  FUN_004065fc(&PTR_DAT_004e2148,&local_20);
  pcVar2 = local_2c;
  local_2c = (code *)0x4e38f2;
  (**(code **)(*local_c + 4))(local_c,local_20,pcVar2);
  local_2c = (code *)0x4e3900;
  (**(code **)(**(int **)(local_8 + 0x3c) + 0x1c))(*(int **)(local_8 + 0x3c),&local_24);
  local_2c = local_24;
  local_30 = 0x4e3911;
  FUN_004065fc(&PTR_DAT_004e2170,&local_28);
  local_30 = local_28;
  local_34 = 0x4e3922;
  FUN_004065fc(&PTR_DAT_004e2148,(int *)&local_2c);
  iVar1 = local_30;
  local_30 = 0x4e392e;
  (**(code **)(*local_c + 4))(local_c,local_2c,iVar1);
  local_30 = 0x4e393c;
  (**(code **)(**(int **)(local_8 + 0x34) + 0x1c))(*(int **)(local_8 + 0x34),&local_30);
  local_34 = 0x4e394d;
  FUN_004065fc(&PTR_DAT_004e2160,&local_34);
  local_38 = 0x4e395e;
  FUN_004065fc(&PTR_DAT_004e2148,&local_38);
  iVar1 = local_34;
  local_34 = 0x4e396a;
  (**(code **)(*local_c + 4))(local_c,local_38,iVar1);
  local_34 = *(int *)(local_8 + 0x40);
  local_38 = 0x4e397e;
  FUN_004065fc(&PTR_DAT_004e2168,&local_3c);
  local_38 = local_3c;
  local_3c = 0x4e398f;
  FUN_004065fc(&PTR_DAT_004e2148,&local_40);
  iVar1 = local_38;
  local_38 = 0x4e399b;
  (**(code **)(*local_c + 4))(local_c,local_40,iVar1);
  if (*(char *)(local_8 + 0x30) != '\0') {
    local_38 = *(int *)(local_8 + 0x24);
    local_3c = 0x4e39b8;
    FUN_004065fc(&PTR_DAT_004e2150,&local_44);
    local_3c = local_44;
    local_40 = 0x4e39c9;
    FUN_004065fc(&PTR_DAT_004e2148,&local_48);
    iVar1 = local_3c;
    local_3c = 0x4e39d5;
    (**(code **)(*local_c + 4))(local_c,local_48,iVar1);
  }
  *in_FS_OFFSET = local_34;
  local_2c = FUN_004e39f7;
  local_30 = 0x4e39ef;
  FUN_00403efc(&local_48,0xf);
  return;
}


