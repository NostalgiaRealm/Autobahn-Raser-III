
/* ==== FUN_0051325a @ 0051325a ==== 
 * signature: undefined __stdcall FUN_0051325a(void)
 * body: 0051325a-005132f5
 */

void FUN_0051325a(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int unaff_EBP;
  int *unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    FUN_0059a46c();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  cVar2 = FUN_0059d2f8();
  if ((cVar2 == '\0') &&
     (iVar3 = *(int *)(*unaff_ESI + 4), (*(byte *)((int)unaff_ESI + iVar3 + 0xc) & 2) != 0)) {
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


