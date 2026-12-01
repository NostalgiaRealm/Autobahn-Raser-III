
/* ==== FUN_00464ea8 @ 00464ea8 ==== 
 * signature: bool __register FUN_00464ea8(void)
 * body: 00464ea8-00464ee8
 */

bool FUN_00464ea8(void)

{
  bool bVar1;
  bool bVar2;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c) != 0) {
    bVar1 = FUN_00465580(*(int *)(in_stack_00000004 + -8));
    bVar2 = FUN_00465580(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c));
    return bVar1 != bVar2;
  }
  bVar1 = FUN_00465580(*(int *)(in_stack_00000004 + -8));
  return bVar1;
}


