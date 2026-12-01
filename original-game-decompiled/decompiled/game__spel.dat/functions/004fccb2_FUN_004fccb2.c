
/* ==== FUN_004fccb2 @ 004fccb2 ==== 
 * signature: int * __stdcall FUN_004fccb2(void)
 * body: 004fccb2-004fccb7
 */

int * FUN_004fccb2(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    FUN_0059a46c();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  cVar3 = FUN_0059d2f8();
  if ((cVar3 == '\0') &&
     (iVar4 = *(int *)(*piVar1 + 4), (*(byte *)(iVar4 + 0xc + (int)piVar1) & 2) != 0)) {
    bVar2 = false;
    if (((*(byte *)((int)piVar1 + iVar4 + 4) & 6) == 0) &&
       (iVar4 = (**(code **)(**(int **)((int)piVar1 + iVar4 + 0x28) + 0x2c))(), iVar4 == -1)) {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_0059a46c();
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar1;
}


