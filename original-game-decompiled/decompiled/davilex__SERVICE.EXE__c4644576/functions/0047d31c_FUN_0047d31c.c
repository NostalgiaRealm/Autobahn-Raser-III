
/* ==== FUN_0047d31c @ 0047d31c ==== 
 * signature: undefined * __register FUN_0047d31c(void)
 * body: 0047d31c-0047d348
 */

undefined * FUN_0047d31c(void)

{
  undefined *puVar1;
  int in_stack_00000004;
  
  if (-1 < *(int *)(in_stack_00000004 + -8)) {
    puVar1 = FUN_0047d1e0(*(undefined **)
                           (in_stack_00000004 + -0x1c + *(int *)(in_stack_00000004 + -8) * 4));
    *(int *)(in_stack_00000004 + -8) = *(int *)(in_stack_00000004 + -8) + -1;
    return puVar1;
  }
  return &DAT_0047d34c;
}


