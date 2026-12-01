
/* ==== FUN_00418bf4 @ 00418bf4 ==== 
 * signature: undefined __register FUN_00418bf4(void)
 * body: 00418bf4-00418c6f
 */

void FUN_00418bf4(void)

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
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar1 = FUN_004181b4();
  if ((char)uVar1 == '\0') {
    FUN_0040578c((short *)(in_stack_00000004 + -0x10));
  }
  else {
    FUN_00410134(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x20),
                 *(int *)(*(int *)(in_stack_00000004 + 8) + -0xc),(VARIANT *)&local_14.n2);
    FUN_0040564c((VARIANTARG *)(in_stack_00000004 + -0x10),(VARIANTARG *)&local_14.n2);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00418c77;
  pcStack_20 = (code *)0x418c6f;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


