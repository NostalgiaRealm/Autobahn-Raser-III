
/* ==== FUN_00464e24 @ 00464e24 ==== 
 * signature: bool __register FUN_00464e24(void)
 * body: 00464e24-00464e60
 */

bool FUN_00464e24(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  if (iVar1 != 0) {
    iVar1 = FUN_00408f34(*(char **)(*(int *)(in_stack_00000004 + -8) + 0x68),
                         *(char **)(iVar1 + 0x68));
    return iVar1 != 0;
  }
  return *(int *)(*(int *)(in_stack_00000004 + -8) + 0x68) != 0;
}


