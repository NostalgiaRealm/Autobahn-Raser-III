
/* ==== Catch@005a2deb @ 005a2deb ==== 
 * signature: undefined * __stdcall Catch@005a2deb(void)
 * body: 005a2deb-005a2e0b
 */

undefined * Catch_005a2deb(void)

{
  int iVar1;
  void *pvVar2;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + 8);
  iVar1 = *(int *)(unaff_EBP + 8) + 2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  pvVar2 = operator_new(iVar1 * 2);
  *(void **)(unaff_EBP + 8) = pvVar2;
  return FUN_005a2e0c;
}


