
/* ==== FUN_00415a68 @ 00415a68 ==== 
 * signature: undefined __register FUN_00415a68(void)
 * body: 00415a68-00415ae5;00415b09-00415b0d
 */

void FUN_00415a68(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004036cc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uVar1 = FUN_004113c0(*(undefined4 **)(*(int *)(in_stack_00000004 + -0xc) + 0x18),
                       *(char **)(in_stack_00000004 + -0x14));
  uVar1 = (**(code **)(**(int **)(in_stack_00000004 + -0xc) + 0x1c))
                    (*(int **)(in_stack_00000004 + -0xc),*(undefined4 *)(in_stack_00000004 + -0x18),
                     uVar1);
  *(undefined4 *)(in_stack_00000004 + -0x10) = uVar1;
  iVar2 = FUN_004033fc(*(int **)(in_stack_00000004 + -0x10),in_stack_00000004,extraout_ECX);
  *(int *)(*(int *)(in_stack_00000004 + -0xc) + 0x28) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(in_stack_00000004 + -0xc) + 0x28) =
         *(undefined4 *)(*(int *)(in_stack_00000004 + -0xc) + 0x18);
  }
  *in_FS_OFFSET = uStack_1c;
  return;
}


