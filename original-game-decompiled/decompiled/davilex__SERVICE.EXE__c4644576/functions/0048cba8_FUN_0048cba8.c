
/* ==== FUN_0048cba8 @ 0048cba8 ==== 
 * signature: char __register FUN_0048cba8(void)
 * body: 0048cba8-0048cc0c
 */

char FUN_0048cba8(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_stack_00000004;
  
  if ((*(int *)(*(int *)(in_stack_00000004 + -4) + 0x40) < 2) &&
     (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x78) == 0)) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  if ((cVar3 != '\0') && (iVar1 = FUN_00472720(*(int *)(in_stack_00000004 + -4)), -1 < iVar1 + -1))
  {
    iVar4 = 0;
    do {
      iVar2 = FUN_00469b98(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x24),iVar4);
      if ((byte)(*(char *)(iVar2 + 0x34) - 0x1cU) < 2) {
        return '\0';
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return cVar3;
}


