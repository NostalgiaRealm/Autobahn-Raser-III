
/* ==== FUN_0046b2ac @ 0046b2ac ==== 
 * signature: undefined __register FUN_0046b2ac(void)
 * body: 0046b2ac-0046b366
 */

void FUN_0046b2ac(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000004;
  char cVar6;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x7c) != 0) {
    if (*(char *)(*(int *)(in_stack_00000004 + -4) + 0x8d) != '\x03') {
      FUN_0046bc8c(*(int **)(in_stack_00000004 + -4));
    }
    iVar4 = *(int *)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x7c) + 8);
    if (-1 < iVar4 + -1) {
      iVar5 = 0;
      do {
        piVar2 = (int *)FUN_00411edc(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x7c),iVar5);
        bVar1 = TBDEDataSet_get_Active((int)piVar2);
        if (bVar1) {
          (**(code **)(*piVar2 + 0x5c))(piVar2,0xb,0);
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  if ((*(char *)(*(int *)(in_stack_00000004 + -4) + 0x8d) == '\n') &&
     (iVar4 = *(int *)(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x38) + 8), -1 < iVar4 + -1)) {
    iVar5 = 0;
    do {
      cVar6 = '\0';
      iVar3 = FUN_00411edc(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x38),iVar5);
      FUN_00469c7c(iVar3,*(undefined1 *)(in_stack_00000004 + -9),
                   *(undefined4 *)(in_stack_00000004 + -8),cVar6);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


