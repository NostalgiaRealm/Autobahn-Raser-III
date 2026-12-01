
/* ==== FUN_0042bddc @ 0042bddc ==== 
 * signature: undefined __register FUN_0042bddc(void)
 * body: 0042bddc-0042be42
 */

void FUN_0042bddc(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x24);
  if (iVar1 != 0) {
    iVar2 = FUN_004343b8(iVar1);
    if (-1 < iVar2 + -1) {
      iVar5 = 0;
      do {
        piVar3 = (int *)FUN_0043437c(iVar1,iVar5);
        if (piVar3 != *(int **)(in_stack_00000004 + -4)) {
          uVar4 = FUN_00403398(piVar3,(int)&PTR_TWinControl_vmt_000_00428240);
          if ((char)uVar4 != '\0') {
            (**(code **)(*piVar3 + 0xbc))(piVar3,0);
          }
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


