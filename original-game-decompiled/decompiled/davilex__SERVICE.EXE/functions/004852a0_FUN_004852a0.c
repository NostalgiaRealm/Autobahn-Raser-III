
/* ==== FUN_004852a0 @ 004852a0 ==== 
 * signature: undefined FUN_004852a0(void)
 * body: 004852a0-00485310;00485338-0048533c
 */

void FUN_004852a0(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x4852b4;
  (**(code **)(**(int **)(in_stack_00000004 + -4) + 0xb4))();
  puStack_14 = (undefined1 *)0x4852bf;
  FUN_004841c8(*(int *)(in_stack_00000004 + -4));
  puStack_14 = (undefined1 *)0x4852cc;
  FUN_0046b5a4(*(int **)(in_stack_00000004 + -4),0);
  puStack_18 = &UNK_00485311;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_00482cd0(*(int *)(in_stack_00000004 + -4),'\x01');
  FUN_0046b5a4(*(int **)(in_stack_00000004 + -4),
               *(int *)(*(int *)(in_stack_00000004 + -4) + 0x40) + 1);
  FUN_00484154(*(int *)(in_stack_00000004 + -4));
  *in_FS_OFFSET = uStack_1c;
  return;
}


