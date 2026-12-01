
/* ==== FUN_0046ffc8 @ 0046ffc8 ==== 
 * signature: undefined __register FUN_0046ffc8(void)
 * body: 0046ffc8-00470031
 */

void FUN_0046ffc8(void)

{
  char cVar1;
  int iVar2;
  int in_stack_00000004;
  
  cVar1 = **(char **)(in_stack_00000004 + -4);
  if (((cVar1 == '\"') || (cVar1 == '\'')) || (cVar1 == '`')) {
    FUN_0040a014(*(undefined4 **)(in_stack_00000004 + -4),
                 (undefined4 *)(*(int *)(in_stack_00000004 + -4) + 1),
                 *(ushort *)(in_stack_00000004 + -6) - 1);
  }
  iVar2 = FUN_00409fe8(*(char **)(in_stack_00000004 + -4));
  cVar1 = *(char *)(*(int *)(in_stack_00000004 + -4) + -1 + iVar2);
  if (((cVar1 == '\"') || (cVar1 == '\'')) || (cVar1 == '`')) {
    iVar2 = FUN_00409fe8(*(char **)(in_stack_00000004 + -4));
    *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + -1 + iVar2) = 0;
  }
  return;
}


