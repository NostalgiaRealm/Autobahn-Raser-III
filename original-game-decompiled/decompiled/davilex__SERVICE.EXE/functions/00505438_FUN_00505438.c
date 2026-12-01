
/* ==== FUN_00505438 @ 00505438 ==== 
 * signature: undefined __register FUN_00505438(int * param_1, char param_2, int param_3)
 * body: 00505438-005054d2
 */

void FUN_00505438(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x505453;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_34 = thunk_FUN_004038d4;
  iStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_38;
  uVar3 = 3;
  puStack_30 = &stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00406310(&PTR_DAT_00505430,(int *)&local_14);
  iVar1 = 0x3ea;
  puVar2 = local_14;
  FUN_00406310(&PTR_DAT_00505428,(int *)&local_18);
  FUN_005049c4(local_8,'\0',local_18,iVar1,puVar2,uVar3);
  (**(code **)(**(int **)(local_10 + 0x3c) + 0x6c))(*(int **)(local_10 + 0x3c),&local_14);
  FUN_00403e84(local_8 + 9,local_14);
  *in_FS_OFFSET = iVar1;
  FUN_00403e54((int *)&local_18,2);
  return;
}


