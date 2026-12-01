
/* ==== FUN_0042cea0 @ 0042cea0 ==== 
 * signature: undefined __register FUN_0042cea0(void)
 * body: 0042cea0-0042cf06
 */

void FUN_0042cea0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x24);
  if (iVar1 != 0) {
    iVar2 = FUN_0043561c(iVar1);
    if (-1 < iVar2 + -1) {
      iVar5 = 0;
      do {
        piVar3 = (int *)FUN_004355e0(iVar1,iVar5);
        if (piVar3 != *(int **)(in_stack_00000004 + -4)) {
          uVar4 = FUN_00403334(piVar3,(int)FUN_00428f9c);
          if ((char)uVar4 != '\0') {
            (**(code **)(*piVar3 + 0xb8))(piVar3,0);
          }
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


