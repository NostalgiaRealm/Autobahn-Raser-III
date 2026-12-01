
/* ==== FUN_004136c4 @ 004136c4 ==== 
 * signature: byte __register FUN_004136c4(void)
 * body: 004136c4-00413718
 */

byte FUN_004136c4(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x20);
  if (piVar1 == (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x14))();
    bVar2 = 0 < iVar4;
  }
  else {
    bVar2 = 1;
    uVar3 = FUN_00403334(piVar1,(int)&PTR_TPersistent_vmt_000_00410da4);
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_0041377c(*(int **)(in_stack_00000004 + -8),piVar1);
      bVar2 = bVar2 ^ 1;
    }
  }
  return bVar2;
}


