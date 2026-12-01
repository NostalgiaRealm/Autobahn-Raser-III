
/* ==== FUN_0046ffa8 @ 0046ffa8 ==== 
 * signature: undefined4 __register FUN_0046ffa8(void)
 * body: 0046ffa8-0046ffc4
 */

undefined4 FUN_0046ffa8(void)

{
  char cVar1;
  int in_stack_00000004;
  
  cVar1 = *(char *)(in_stack_00000004 + -1);
  if (((cVar1 != '\"') && (cVar1 != '\'')) && (cVar1 != '`')) {
    return 0;
  }
  return CONCAT31((int3)((uint)in_stack_00000004 >> 8),1);
}


