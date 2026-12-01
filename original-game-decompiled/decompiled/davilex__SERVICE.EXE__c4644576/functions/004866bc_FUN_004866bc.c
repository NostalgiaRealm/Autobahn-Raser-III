
/* ==== FUN_004866bc @ 004866bc ==== 
 * signature: undefined * __register FUN_004866bc(void)
 * body: 004866bc-004866e8
 */

undefined * FUN_004866bc(void)

{
  undefined *puVar1;
  int in_stack_00000004;
  
  if (-1 < *(int *)(in_stack_00000004 + -8)) {
    puVar1 = FUN_00486580(*(undefined **)
                           (in_stack_00000004 + -0x1c + *(int *)(in_stack_00000004 + -8) * 4));
    *(int *)(in_stack_00000004 + -8) = *(int *)(in_stack_00000004 + -8) + -1;
    return puVar1;
  }
  return &DAT_004866ec;
}


