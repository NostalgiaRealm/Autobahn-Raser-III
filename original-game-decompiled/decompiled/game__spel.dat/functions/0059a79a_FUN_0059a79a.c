
/* ==== FUN_0059a79a @ 0059a79a ==== 
 * signature: int * __stdcall FUN_0059a79a(void)
 * body: 0059a79a-0059a802
 */

int * FUN_0059a79a(void)

{
  int iVar1;
  int *piVar2;
  void *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  iVar1 = *(int *)((int)this + 0x20);
  *(int *)(unaff_EBP + -0x10) = iVar1;
  if (*(int *)(iVar1 + 4) != -1) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0059a76b((void *)((int)this + 0x20),*(int **)(unaff_EBP + 0xc));
  FUN_0059a889(this,1);
  piVar2 = *(int **)(unaff_EBP + 8);
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *piVar2 = iVar1;
  if (*(int *)(iVar1 + 4) != -1) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  std::locale::~locale((locale *)(unaff_EBP + -0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar2;
}


