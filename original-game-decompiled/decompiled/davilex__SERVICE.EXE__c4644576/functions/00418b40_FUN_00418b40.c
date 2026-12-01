
/* ==== FUN_00418b40 @ 00418b40 ==== 
 * signature: undefined __register FUN_00418b40(void)
 * body: 00418b40-00418be5
 */

void FUN_00418b40(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_110 [256];
  char *local_10;
  int local_c [2];
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  FUN_004101b4(*(int **)(in_stack_00000004 + -8),*(int *)(in_stack_00000004 + -0xc),local_c);
  uVar1 = FUN_00418abc();
  if ((char)uVar1 == '\0') {
    FUN_00418200();
    if (local_c[0] == 0) {
      FUN_00419100(*(int *)(in_stack_00000004 + -4),0xd,in_stack_00000004);
    }
    else {
      FUN_0040346c(**(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c),local_c[0],local_110);
      FUN_004040fc((int *)&local_10,local_110);
      FUN_00417f08(*(int *)(in_stack_00000004 + -4),local_10);
    }
  }
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_00418bed;
  pcStack_11c = (code *)0x418be5;
  FUN_00403ed8((int *)&local_10);
  return;
}


