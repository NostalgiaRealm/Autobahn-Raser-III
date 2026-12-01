
/* ==== FUN_0051ec58 @ 0051ec58 ==== 
 * signature: undefined __register FUN_0051ec58(int * param_1, char param_2)
 * body: 0051ec58-0051ed3c
 */

void FUN_0051ec58(int *param_1,char param_2)

{
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined1 uVar1;
  undefined4 *unaff_EBX;
  int *in_FS_OFFSET;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int local_34;
  code *local_30;
  code *local_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 *in_stack_ffffffdc;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_14;
  int local_10;
  undefined4 uStack_c;
  int *local_8;
  
  local_14 = (undefined4 *)0x5;
  do {
    uStack_c = 0;
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  LOCK();
  local_10 = 0;
  UNLOCK();
  uVar1 = 0;
  if (param_2 != '\0') {
    local_2c = (code *)0x51ec79;
    local_8 = local_14;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffd8,in_stack_ffffffdc);
    local_10 = extraout_ECX;
    uVar1 = extraout_DL;
  }
  uStack_c = CONCAT13(uVar1,(undefined3)uStack_c);
  local_30 = thunk_FUN_0040391c;
  local_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_34;
  piVar5 = (int *)&stack0xffffffe8;
  local_2c = (code *)&stack0xfffffffc;
  local_8 = param_1;
  (**(code **)(**(int **)(local_10 + 0x24) + 0x6c))(*(int **)(local_10 + 0x24),&local_1c);
  FUN_0051e36c(local_8,local_1c,(int *)&local_14,piVar5);
  uVar1 = 9;
  FUN_004065fc(&PTR_DAT_0051ec50,(int *)&local_20);
  iVar4 = 0x3f4;
  puVar2 = &stack0xffffffdc;
  puVar3 = local_14;
  (**(code **)(**(int **)(local_10 + 0x20) + 0x6c))(*(int **)(local_10 + 0x20),&local_30);
  local_2c = local_30;
  FUN_004065fc(&PTR_DAT_0051ec48,&local_34);
  FUN_0040a7a0(local_34,&local_2c,0,puVar2);
  FUN_0051e1a8(local_8,'\0',in_stack_ffffffdc,unaff_EBX,puVar3,iVar4,local_20,uVar1);
  *in_FS_OFFSET = (int)unaff_EBX;
  FUN_00403efc(&local_34,2);
  FUN_00403efc((int *)&stack0xffffffdc,5);
  return;
}


