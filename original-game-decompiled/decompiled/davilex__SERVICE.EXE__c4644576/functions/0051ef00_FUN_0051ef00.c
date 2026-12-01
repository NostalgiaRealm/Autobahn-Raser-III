
/* ==== FUN_0051ef00 @ 0051ef00 ==== 
 * signature: undefined __register FUN_0051ef00(int * param_1, char param_2, int param_3)
 * body: 0051ef00-0051ef9d
 */

void FUN_0051ef00(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_1c = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_34 = (undefined1 *)0x51ef1e;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_38 = thunk_FUN_0040391c;
  iStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_3c;
  uVar3 = 3;
  puStack_34 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_004065fc(&PTR_DAT_0051eef8,(int *)&local_14);
  iVar1 = 0x3ea;
  puVar2 = local_14;
  FUN_004065fc(&PTR_DAT_0051eef0,(int *)&local_18);
  FUN_0051e490(local_8,'\0',local_18,iVar1,puVar2,uVar3);
  (**(code **)(**(int **)(local_10 + 0x3c) + 0x6c))(*(int **)(local_10 + 0x3c),&local_1c);
  FUN_00403f2c(local_8 + 9,local_1c);
  *in_FS_OFFSET = iVar1;
  FUN_00403efc((int *)&local_1c,3);
  return;
}


