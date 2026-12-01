
/* ==== FUN_00417c50 @ 00417c50 ==== 
 * signature: undefined __register FUN_00417c50(void)
 * body: 00417c50-00417c97
 */

void FUN_00417c50(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00404050((int *)&local_8,(byte *)(*(int *)(in_stack_00000004 + -0xc) + 0x1a));
  FUN_004189bc(*(int *)(in_stack_00000004 + -4),local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417c9f;
  pcStack_10 = (code *)0x417c97;
  FUN_00403e30((int *)&local_8);
  return;
}


