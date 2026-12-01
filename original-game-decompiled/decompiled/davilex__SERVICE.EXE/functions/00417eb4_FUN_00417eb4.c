
/* ==== FUN_00417eb4 @ 00417eb4 ==== 
 * signature: bool __register FUN_00417eb4(void)
 * body: 00417eb4-00417f03
 */

bool FUN_00417eb4(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_00417c04();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_0040f66c(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                         *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc));
    return uVar2 == *(uint *)(in_stack_00000004 + -4);
  }
  return *(int *)(in_stack_00000004 + -4) ==
         *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -0xc) + 0x14);
}


