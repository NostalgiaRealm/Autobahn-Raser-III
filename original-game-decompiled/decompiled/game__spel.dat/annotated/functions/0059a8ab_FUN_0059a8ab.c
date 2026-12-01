
/* ==== FUN_0059a8ab @ 0059a8ab ==== 
 * signature: int * __stdcall FUN_0059a8ab(void)
 * body: 0059a8ab-0059a97b
 */

int * FUN_0059a8ab(void)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int extraout_ECX;
  int *piVar7;
  int unaff_EBP;
  
  FUN_005ab01c();
  iVar1 = *(int *)(unaff_EBP + 8);
  if (iVar1 < 0) {
    *(undefined1 *)(unaff_EBP + -0x1c) = *(undefined1 *)(unaff_EBP + 0xb);
    FUN_00402930((void *)(unaff_EBP + -0x1c),'\0');
    sVar3 = _strlen("invalid ios::iword/pword index");
    FUN_00402980((void *)(unaff_EBP + -0x1c),(undefined4 *)"invalid ios::iword/pword index",sVar3);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_0059a508();
    *(undefined ***)(unaff_EBP + -0x38) = &PTR_FUN_005cc624;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0x38,&DAT_005dfda8);
  }
  piVar4 = *(int **)(extraout_ECX + 0x18);
  piVar7 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    do {
      piVar6 = piVar4;
      if (piVar4[1] == iVar1) goto LAB_0059a96b;
      piVar6 = piVar7;
      if (((piVar7 == (int *)0x0) && (piVar4[2] == 0)) && (piVar4[3] == 0)) {
        piVar6 = piVar4;
      }
      piVar4 = (int *)*piVar4;
      piVar7 = piVar6;
    } while (piVar4 != (int *)0x0);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = iVar1;
      goto LAB_0059a96b;
    }
  }
  puVar5 = operator_new(0x10);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(extraout_ECX + 0x18);
    puVar5[1] = iVar1;
    *puVar5 = uVar2;
    puVar5[2] = 0;
    puVar5[3] = 0;
  }
  *(undefined4 **)(extraout_ECX + 0x18) = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0059e22c();
  }
  piVar6 = *(int **)(extraout_ECX + 0x18);
LAB_0059a96b:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar6;
}


