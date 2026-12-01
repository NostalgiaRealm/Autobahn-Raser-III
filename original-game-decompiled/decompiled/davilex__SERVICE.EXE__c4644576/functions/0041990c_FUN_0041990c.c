
/* ==== FUN_0041990c @ 0041990c ==== 
 * signature: undefined4 __register FUN_0041990c(void)
 * body: 0041990c-00419929
 */

undefined4 FUN_0041990c(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0x1c) + 4))();
  }
  return uVar1;
}


