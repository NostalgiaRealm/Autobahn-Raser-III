
/* ==== FUN_00418200 @ 00418200 ==== 
 * signature: undefined __register FUN_00418200(void)
 * body: 00418200-00418247
 */

void FUN_00418200(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_004040fc((int *)&local_8,(byte *)(*(int *)(in_stack_00000004 + -0xc) + 0x1a));
  FUN_00418fbc(*(int *)(in_stack_00000004 + -4),local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0041824f;
  pcStack_10 = (code *)0x418247;
  FUN_00403ed8((int *)&local_8);
  return;
}


