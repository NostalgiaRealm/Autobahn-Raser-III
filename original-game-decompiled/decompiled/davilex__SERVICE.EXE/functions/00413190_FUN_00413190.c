
/* ==== FUN_00413190 @ 00413190 ==== 
 * signature: byte __register FUN_00413190(void)
 * body: 00413190-004131e4
 */

byte FUN_00413190(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c);
  if (piVar1 == (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x14))();
    bVar2 = 0 < iVar4;
  }
  else {
    bVar2 = 1;
    uVar3 = FUN_00403398(piVar1,(int)&PTR_TPersistent_vmt_000_00410798);
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_00413248(*(int **)(in_stack_00000004 + -8),piVar1);
      bVar2 = bVar2 ^ 1;
    }
  }
  return bVar2;
}


