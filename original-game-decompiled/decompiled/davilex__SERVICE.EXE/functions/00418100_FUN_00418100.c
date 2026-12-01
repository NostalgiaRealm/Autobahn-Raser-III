
/* ==== FUN_00418100 @ 00418100 ==== 
 * signature: undefined __register FUN_00418100(void)
 * body: 00418100-0041815f
 */

void FUN_00418100(void)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  uint in_stack_00000004;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_0040f9fc(*(int **)(in_stack_00000004 - 8),*(undefined4 **)(in_stack_00000004 - 0xc),
               (int *)&local_8);
  cVar1 = FUN_0041807c();
  if (cVar1 == '\0') {
    FUN_00417c50();
    FUN_00418a68(*(int *)(in_stack_00000004 - 4),local_8,in_stack_00000004);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00418167;
  pcStack_10 = (code *)0x41815f;
  FUN_00403e30((int *)&local_8);
  return;
}


