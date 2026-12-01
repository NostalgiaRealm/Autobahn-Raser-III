
/* ==== FUN_00447f40 @ 00447f40 ==== 
 * signature: undefined4 __register FUN_00447f40(void)
 * body: 00447f40-00447f5f
 */

undefined4 FUN_00447f40(void)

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


