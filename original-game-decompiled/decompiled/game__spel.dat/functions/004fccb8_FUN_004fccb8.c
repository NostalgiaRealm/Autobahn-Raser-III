
/* ==== FUN_004fccb8 @ 004fccb8 ==== 
 * signature: undefined __stdcall FUN_004fccb8(void)
 * body: 004fccb8-004fcd54
 */

void FUN_004fccb8(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (unaff_EDI != 0) {
    FUN_0059a46c();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  cVar2 = FUN_0059d2f8();
  if ((cVar2 == '\0') &&
     (iVar3 = *(int *)(*unaff_ESI + 4), (*(byte *)(iVar3 + 0xc + (int)unaff_ESI) & 2) != 0)) {
    bVar1 = false;
    if (((*(byte *)((int)unaff_ESI + iVar3 + 4) & 6) == 0) &&
       (iVar3 = (**(code **)(**(int **)((int)unaff_ESI + iVar3 + 0x28) + 0x2c))(), iVar3 == -1)) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_0059a46c();
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


