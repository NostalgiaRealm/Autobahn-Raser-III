
/* ==== FUN_0048e030 @ 0048e030 ==== 
 * signature: undefined FUN_0048e030(void)
 * body: 0048e030-0048e0a0;0048e0cb-0048e0cf
 */

void FUN_0048e030(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x48e044;
  (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x10c))();
  puStack_14 = (undefined1 *)0x48e04f;
  FUN_0048cef4(*(int *)(in_stack_00000004 + -4));
  puStack_14 = (undefined1 *)0x48e05c;
  FUN_00473348(*(int **)(in_stack_00000004 + -4),0);
  puStack_18 = &UNK_0048e0a1;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_0048b968(*(int *)(in_stack_00000004 + -4),'\x01');
  FUN_00473348(*(int **)(in_stack_00000004 + -4),
               *(int *)(*(int *)(in_stack_00000004 + -4) + 0x40) + 1);
  FUN_0048ce80(*(int *)(in_stack_00000004 + -4));
  *in_FS_OFFSET = uStack_1c;
  return;
}


