
/* ==== FUN_0041816c @ 0041816c ==== 
 * signature: bool __register FUN_0041816c(void)
 * body: 0041816c-004181fa
 */

bool FUN_0041816c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int in_stack_00000004;
  
  uVar3 = 0;
  uVar1 = FUN_00417c04();
  if ((char)uVar1 != '\0') {
    uVar3 = FUN_0040f66c(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                         *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc));
    if ((((uVar3 != 0) &&
         (*(int *)(uVar3 + 4) == *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x24)))
        && (*(int *)(in_stack_00000004 + -4) != 0)) &&
       (*(int *)(*(int *)(in_stack_00000004 + -4) + 4) ==
        *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x18))) {
      iVar2 = FUN_00408f34(*(char **)(uVar3 + 8),*(char **)(*(int *)(in_stack_00000004 + -4) + 8));
      if (iVar2 == 0) {
        uVar3 = *(uint *)(in_stack_00000004 + -4);
      }
    }
  }
  return uVar3 == *(uint *)(in_stack_00000004 + -4);
}


