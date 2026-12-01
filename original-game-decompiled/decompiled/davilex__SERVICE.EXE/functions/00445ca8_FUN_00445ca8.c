
/* ==== FUN_00445ca8 @ 00445ca8 ==== 
 * signature: int __register FUN_00445ca8(void)
 * body: 00445ca8-00445d06
 */

int FUN_00445ca8(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  int local_8;
  
  sVar1 = *(short *)(*(int *)(in_stack_00000004 + -8) + 6);
  FUN_0043726c(*(int **)(*(int *)(in_stack_00000004 + -4) + 4));
  iVar2 = (**(code **)PTR_DAT_0050a50c)();
  iVar3 = (int)sVar1;
  if (iVar2 != 0) {
    iVar3 = local_8;
  }
  return iVar3;
}


