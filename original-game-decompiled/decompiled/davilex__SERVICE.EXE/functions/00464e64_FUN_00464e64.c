
/* ==== FUN_00464e64 @ 00464e64 ==== 
 * signature: bool __register FUN_00464e64(void)
 * body: 00464e64-00464ea4
 */

bool FUN_00464e64(void)

{
  bool bVar1;
  bool bVar2;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c) != 0) {
    bVar1 = FUN_00465198(*(int *)(in_stack_00000004 + -8));
    bVar2 = FUN_00465198(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c));
    return bVar1 != bVar2;
  }
  bVar1 = FUN_00465198(*(int *)(in_stack_00000004 + -8));
  return bVar1;
}


