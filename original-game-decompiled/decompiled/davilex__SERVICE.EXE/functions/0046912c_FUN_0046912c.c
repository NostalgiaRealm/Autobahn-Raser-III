
/* ==== FUN_0046912c @ 0046912c ==== 
 * signature: undefined4 __register FUN_0046912c(void)
 * body: 0046912c-00469163
 */

undefined4 FUN_0046912c(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),
                    *(char *)(*(int *)(in_stack_00000004 + -8) + 0xd8) != *(char *)(iVar1 + 0xd8));
  }
  return CONCAT31((int3)((uint)*(int *)(in_stack_00000004 + -8) >> 8),
                  *(undefined1 *)(*(int *)(in_stack_00000004 + -8) + 0xd8));
}


