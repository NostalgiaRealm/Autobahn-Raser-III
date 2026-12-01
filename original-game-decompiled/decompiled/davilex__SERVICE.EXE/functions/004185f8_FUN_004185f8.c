
/* ==== FUN_004185f8 @ 004185f8 ==== 
 * signature: undefined __register FUN_004185f8(void)
 * body: 004185f8-00418673
 */

void FUN_004185f8(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  _union_2683 local_14;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar1 = FUN_00417c04();
  if ((char)uVar1 == '\0') {
    FUN_00405654((short *)(in_stack_00000004 + -0x10));
  }
  else {
    FUN_0040fb8c(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                 *(int *)(*(int *)(in_stack_00000004 + 8) + -0xc),(VARIANT *)&local_14.n2);
    FUN_00405514((VARIANTARG *)(in_stack_00000004 + -0x10),(VARIANTARG *)&local_14.n2);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0041867b;
  pcStack_20 = (code *)0x418673;
  FUN_00405624((VARIANTARG *)&local_14.n2);
  return;
}


