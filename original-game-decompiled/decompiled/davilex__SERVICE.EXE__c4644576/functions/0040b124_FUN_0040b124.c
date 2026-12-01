
/* ==== FUN_0040b124 @ 0040b124 ==== 
 * signature: undefined __register FUN_0040b124(void)
 * body: 0040b124-0040b14d
 */

void FUN_0040b124(void)

{
  int iVar1;
  int *piVar2;
  int in_stack_00000004;
  
  piVar2 = (int *)(in_stack_00000004 + -4);
  iVar1 = *piVar2;
  while (*(char *)*piVar2 == *(char *)(in_stack_00000004 + -5)) {
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(in_stack_00000004 + -0xc) = (*piVar2 - iVar1) + 1;
  return;
}


