
/* ==== FUN_0041807c @ 0041807c ==== 
 * signature: undefined __register FUN_0041807c(void)
 * body: 0041807c-004180f0
 */

void FUN_0041807c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uVar1 = FUN_00417c04();
  if ((char)uVar1 != '\0') {
    FUN_0040f9fc(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                 *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc),(int *)&local_8);
    FUN_004041bc(*(uint **)(in_stack_00000004 + -4),local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004180f8;
  pcStack_14 = (code *)0x4180f0;
  FUN_00403e30((int *)&local_8);
  return;
}


