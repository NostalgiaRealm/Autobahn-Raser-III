
/* ==== FUN_0051dc94 @ 0051dc94 ==== 
 * signature: undefined __register FUN_0051dc94(int * param_1, char param_2, int * param_3)
 * body: 0051dc94-0051ddca
 */

void FUN_0051dc94(int *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  int *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar2;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_30 = 0;
  local_34 = 0;
  local_28 = 0;
  local_2c = 0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_4c = (undefined1 *)0x51dcbb;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffb8,in_stack_ffffffbc);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_50 = thunk_FUN_0040391c;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  puStack_4c = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  uVar1 = FUN_00403334(param_3,(int)&PTR_TAppObj_vmt_000_004e1dc8);
  if ((char)uVar1 == '\0') {
    FUN_004065fc(&PTR_DAT_0051dc74,(int *)&local_14);
    FUN_004065fc(&PTR_DAT_0051dc7c,(int *)&local_18);
  }
  else {
    local_1c = FUN_0040334c(local_10,(int)&PTR_TAppObj_vmt_000_004e1dc8);
    ppuVar4 = &local_14;
    (**(code **)(**(int **)(local_1c + 0x20) + 0x6c))(*(int **)(local_1c + 0x20),&local_28);
    local_24 = local_28;
    local_20 = 0xb;
    puVar3 = &local_24;
    FUN_004065fc(&PTR_DAT_0051dc84,&local_2c);
    FUN_0040a7a0(local_2c,puVar3,0,ppuVar4);
    ppuVar4 = &local_18;
    (**(code **)(**(int **)(local_1c + 0x20) + 0x6c))(*(int **)(local_1c + 0x20),&local_30);
    local_24 = local_30;
    local_20 = 0xb;
    puVar3 = &local_24;
    FUN_004065fc(&PTR_DAT_0051dc8c,&local_34);
    FUN_0040a7a0(local_34,puVar3,0,ppuVar4);
  }
  ppuVar2 = &PTR_TWinControl_vmt_000_00518654;
  FUN_0051da98(local_8,'\0',local_14,(int)&PTR_TWinControl_vmt_000_00518654,0x3ec,local_18,4);
  *in_FS_OFFSET = ppuVar2;
  FUN_00403efc(&local_34,4);
  FUN_00403efc((int *)&local_18,2);
  return;
}


