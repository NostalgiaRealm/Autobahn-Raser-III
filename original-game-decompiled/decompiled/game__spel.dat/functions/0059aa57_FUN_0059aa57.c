
/* ==== FUN_0059aa57 @ 0059aa57 ==== 
 * signature: undefined4 * __stdcall FUN_0059aa57(void)
 * body: 0059aa57-0059aa9d
 */

undefined4 * FUN_0059aa57(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_0059ac03();
  pvVar2 = operator_new(0x28);
  *(void **)(unaff_EBP + -0x10) = pvVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0059ad04();
  }
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  *puVar1 = puVar3;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return puVar1;
}


