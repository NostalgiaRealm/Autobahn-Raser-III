
/* ==== FUN_0051df74 @ 0051df74 ==== 
 * signature: undefined __register FUN_0051df74(int * param_1, char param_2, undefined4 param_3, int param_4)
 * body: 0051df74-0051e06c
 */

void FUN_0051df74(int *param_1,char param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  int local_2c;
  undefined *local_28;
  int local_24;
  int local_20;
  undefined1 local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_24 = 0;
  local_2c = 0;
  local_28 = (undefined *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_44 = (undefined1 *)0x51df98;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffc0,in_stack_ffffffc4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  uVar6 = 10;
  puStack_44 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_004065fc(&PTR_DAT_0051df6c,(int *)&local_14);
  iVar4 = 0x3f7;
  ppuVar3 = &PTR_TWinControl_vmt_000_00513a98;
  ppuVar2 = &local_18;
  puVar5 = local_14;
  (**(code **)(**(int **)(param_4 + 0x20) + 0x6c))(*(int **)(param_4 + 0x20),&local_28);
  uVar1 = FUN_004098b8(local_28);
  FUN_00409ed0(uVar1);
  FUN_0040bc3c(&local_24,extraout_EDX,extraout_ECX_00);
  local_20 = local_24;
  local_1c = 0xb;
  FUN_004065fc(&PTR_DAT_0051df64,&local_2c);
  FUN_0040a7a0(local_2c,&local_20,0,ppuVar2);
  FUN_0051da98(local_8,'\0',local_18,(int)ppuVar3,iVar4,puVar5,uVar6);
  local_8[10] = param_4;
  *(undefined1 *)(local_8 + 3) = 1;
  *(undefined1 *)((int)local_8 + 0xd) = 1;
  *in_FS_OFFSET = ppuVar3;
  FUN_00403efc(&local_2c,3);
  FUN_00403efc((int *)&local_18,2);
  return;
}


