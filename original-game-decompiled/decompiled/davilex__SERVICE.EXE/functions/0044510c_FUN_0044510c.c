
/* ==== FUN_0044510c @ 0044510c ==== 
 * signature: undefined4 __register FUN_0044510c(void)
 * body: 0044510c-0044512b
 */

undefined4 FUN_0044510c(void)

{
  undefined4 uVar1;
  int in_stack_00000004;
  int *in_stack_00000008;
  
  uVar1 = 0xffffffff;
  if (*in_stack_00000008 == in_stack_00000004) {
    uVar1 = 0;
    *(undefined1 *)(in_stack_00000008 + 1) = 1;
  }
  return uVar1;
}


