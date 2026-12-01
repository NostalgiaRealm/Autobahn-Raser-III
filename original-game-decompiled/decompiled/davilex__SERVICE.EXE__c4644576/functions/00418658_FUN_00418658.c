
/* ==== FUN_00418658 @ 00418658 ==== 
 * signature: undefined __register FUN_00418658(void)
 * body: 00418658-004186cc
 */

void FUN_00418658(void)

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
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uVar1 = FUN_004181b4();
  if ((char)uVar1 != '\0') {
    FUN_0040ffa4(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x20),
                 *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc),(int *)&local_8);
    FUN_00404284(*(uint **)(in_stack_00000004 + -4),local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004186d4;
  pcStack_14 = (code *)0x4186cc;
  FUN_00403ed8((int *)&local_8);
  return;
}


