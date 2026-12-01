
/* ==== FUN_0046a240 @ 0046a240 ==== 
 * signature: bool __register FUN_0046a240(void)
 * body: 0046a240-0046a280
 */

bool FUN_0046a240(void)

{
  bool bVar1;
  bool bVar2;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x20) != 0) {
    bVar1 = FUN_0046a8c0(*(int *)(in_stack_00000004 + -8));
    bVar2 = FUN_0046a8c0(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x20));
    return bVar1 != bVar2;
  }
  bVar1 = FUN_0046a8c0(*(int *)(in_stack_00000004 + -8));
  return bVar1;
}


