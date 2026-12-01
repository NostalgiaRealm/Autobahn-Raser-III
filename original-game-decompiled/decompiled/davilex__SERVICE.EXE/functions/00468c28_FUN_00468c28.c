
/* ==== FUN_00468c28 @ 00468c28 ==== 
 * signature: undefined __register FUN_00468c28(int param_1, int * param_2)
 * body: 00468c28-00468cd6
 */

void FUN_00468c28(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_20 = (code *)0x468c44;
  local_8 = param_2;
  local_c = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x1b4))
                             (*(int **)(param_1 + 0x24),param_1,1);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if ((*(char *)(param_1 + 0x30) == '\x11') || (*(char *)(param_1 + 0x30) == '\x15')) {
    local_14 = 1;
    local_12 = 0x100;
    local_10 = 0;
    pcStack_20 = (code *)&stack0xfffffffc;
    (**(code **)(*local_c + 8))(local_c,&local_14,8);
    (**(code **)(*local_8 + 0x54))(local_8,local_c);
    local_10 = FUN_00414514(local_c);
    local_10 = local_10 + -8;
    FUN_00414524(local_c,0);
    (**(code **)(*local_c + 8))(local_c,&local_14,8);
  }
  else {
    pcStack_20 = (code *)&stack0xfffffffc;
    (**(code **)(*local_8 + 0x54))(local_8,local_c);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00468cde;
  pcStack_24 = (code *)0x468cd6;
  FUN_00403220(local_c);
  return;
}


