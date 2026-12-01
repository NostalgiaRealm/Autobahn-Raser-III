
/* ==== FUN_0046b210 @ 0046b210 ==== 
 * signature: undefined __register FUN_0046b210(void)
 * body: 0046b210-0046b2a9
 */

void FUN_0046b210(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  
  if (*(char *)(*(int *)(in_stack_00000004 + -4) + 0x8d) != '\x04') {
    if ((*(char *)(*(int *)(in_stack_00000004 + -4) + 0x94) == '\0') ||
       (*(char *)(*(int *)(in_stack_00000004 + -8) + 0x32) != '\0')) {
      if ((*(int *)(*(int *)(in_stack_00000004 + -4) + 0x5c) != 0) &&
         ((*(char *)(*(int *)(in_stack_00000004 + -4) + 0x97) != '\0' &&
          (*(char *)(*(int *)(in_stack_00000004 + -8) + 0x32) == '\0')))) {
        uVar1 = FUN_0046bc34(*(int *)(in_stack_00000004 + -4));
        (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x3c))
                  (*(int **)(in_stack_00000004 + -4),uVar1);
      }
    }
    else {
      uVar1 = FUN_0046bc34(*(int *)(in_stack_00000004 + -4));
      (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x118))
                (*(int **)(in_stack_00000004 + -4),uVar1);
    }
    (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x38))();
  }
  return;
}


