
/* ==== FUN_0051e7f0 @ 0051e7f0 ==== 
 * signature: undefined __register FUN_0051e7f0(int * param_1, char param_2, int * param_3, undefined4 * param_4)
 * body: 0051e7f0-0051e91a
 */

void FUN_0051e7f0(int *param_1,char param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_18 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_2c = 0;
  local_1c = 0;
  local_14 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_44 = (undefined1 *)0x51e814;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffc0,in_stack_ffffffc4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  puStack_44 = (undefined1 *)0x51e825;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_4);
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = &stack0xfffffffc;
  uVar1 = FUN_00403334(local_10,(int)&PTR_TAppObj_vmt_000_004e1e74);
  if ((char)uVar1 == '\0') {
    (**(code **)(*(int *)local_10[8] + 0x6c))((int *)local_10[8],&local_14);
    *(undefined1 *)(local_8 + 0xb) = 0;
  }
  else {
    FUN_004503b0(*(int *)PTR_DAT_00524514,&local_14);
    *(undefined1 *)(local_8 + 0xb) = 1;
  }
  uVar7 = 4;
  ppuVar2 = &local_18;
  FUN_004065fc(&PTR_DAT_0051e7e8,&local_1c);
  local_24 = local_14;
  local_20 = 0xb;
  FUN_0040a7a0(local_1c,&local_24,0,ppuVar2);
  iVar5 = 0x3f8;
  puVar3 = (undefined4 *)0x0;
  ppuVar2 = &local_28;
  puVar4 = param_4;
  puVar6 = local_18;
  FUN_004065fc(&PTR_DAT_0051e7e0,&local_2c);
  local_24 = local_14;
  local_20 = 0xb;
  FUN_0040a7a0(local_2c,&local_24,0,ppuVar2);
  FUN_0051e1a8(local_8,'\0',local_28,puVar3,puVar4,iVar5,puVar6,uVar7);
  *(undefined1 *)(local_8 + 3) = 1;
  *in_FS_OFFSET = puVar3;
  FUN_00403efc(&local_2c,2);
  FUN_00403efc(&local_1c,3);
  FUN_00403ed8((int *)&param_4);
  return;
}


