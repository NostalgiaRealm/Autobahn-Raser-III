
/* ==== FUN_004d5ef8 @ 004d5ef8 ==== 
 * signature: undefined4 __register FUN_004d5ef8(void)
 * body: 004d5ef8-004d5f0d
 */

undefined4 FUN_004d5ef8(void)

{
  int in_stack_00000004;
  
  *(int *)(in_stack_00000004 + 0x1f0) = *(int *)(in_stack_00000004 + 0x1f0) + 1;
  return *(undefined4 *)(in_stack_00000004 + 0x1f0);
}


