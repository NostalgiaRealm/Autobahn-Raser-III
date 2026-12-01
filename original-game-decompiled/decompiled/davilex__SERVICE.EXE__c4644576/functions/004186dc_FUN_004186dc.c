
/* ==== FUN_004186dc @ 004186dc ==== 
 * signature: undefined __register FUN_004186dc(void)
 * body: 004186dc-0041873b
 */

void FUN_004186dc(void)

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
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_0040ffa4(*(int **)(in_stack_00000004 - 8),*(undefined4 **)(in_stack_00000004 - 0xc),
               (int *)&local_8);
  cVar1 = FUN_00418658();
  if (cVar1 == '\0') {
    FUN_00418200();
    FUN_00419068(*(int *)(in_stack_00000004 - 4),local_8,in_stack_00000004);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00418743;
  pcStack_10 = (code *)0x41873b;
  FUN_00403ed8((int *)&local_8);
  return;
}


