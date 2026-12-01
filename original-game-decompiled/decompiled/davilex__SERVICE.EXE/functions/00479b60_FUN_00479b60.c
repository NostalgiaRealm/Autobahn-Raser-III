
/* ==== FUN_00479b60 @ 00479b60 ==== 
 * signature: undefined * __register FUN_00479b60(void)
 * body: 00479b60-00479b8c
 */

undefined * FUN_00479b60(void)

{
  undefined *puVar1;
  int in_stack_00000004;
  
  if (-1 < *(int *)(in_stack_00000004 + -8)) {
    puVar1 = FUN_00479a24(*(undefined **)
                           (in_stack_00000004 + -0x1c + *(int *)(in_stack_00000004 + -8) * 4));
    *(int *)(in_stack_00000004 + -8) = *(int *)(in_stack_00000004 + -8) + -1;
    return puVar1;
  }
  return &DAT_00479b90;
}


