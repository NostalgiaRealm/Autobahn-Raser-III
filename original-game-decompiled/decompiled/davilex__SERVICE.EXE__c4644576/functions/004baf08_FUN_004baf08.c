
/* ==== FUN_004baf08 @ 004baf08 ==== 
 * signature: undefined __register FUN_004baf08(void)
 * body: 004baf08-004bafc4
 */

void FUN_004baf08(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  int in_stack_00000010;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  undefined4 local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (int *)0x0;
  if (in_stack_00000008 != (int *)0x0) {
    *in_stack_00000008 = 0;
  }
  if (in_stack_0000000c != (int *)0x0) {
    *in_stack_0000000c = 0;
  }
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)(*(int *)(in_stack_00000004 + 0xc) + 0x270) == '\0') {
    local_8 = 0x80004001;
  }
  else {
    FUN_00406654(in_stack_0000000c);
    iVar1 = FUN_00448344(*(int **)(in_stack_00000004 + 0xc));
    FUN_004b668c(iVar1,(int *)&local_c);
    FUN_0040666c(in_stack_00000008,local_c);
    (**(code **)(*(int *)*in_stack_00000008 + 4))();
    *(undefined4 *)(in_stack_00000010 + 4) = 0;
    (**(code **)(*(int *)*in_stack_00000008 + 0xc))();
    *(undefined4 *)(in_stack_00000010 + 0xc) = 0;
    *(undefined4 *)(in_stack_00000010 + 0x10) = 0;
    local_8 = 0;
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004bafcc;
  pcStack_14 = (code *)0x4bafc4;
  FUN_00406654((int *)&local_c);
  return;
}


