
/* ==== FUN_0059af10 @ 0059af10 ==== 
 * signature: undefined4 * __stdcall FUN_0059af10(void)
 * body: 0059af10-0059afb7
 */

undefined4 * FUN_0059af10(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *extraout_ECX;
  uint *puVar3;
  int unaff_EBP;
  
  FUN_005ab01c();
  pvVar1 = operator_new(0x28);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0059b708();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *extraout_ECX = puVar2;
  FUN_0059b969();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  puVar3 = *(uint **)(**(int **)(unaff_EBP + 0xc) + 0x1c);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)&DAT_005c9368;
  }
  FUN_0059ba55((void *)(unaff_EBP + -0x50),
               *(uint *)(**(int **)(unaff_EBP + 0xc) + 0x10) & *(uint *)(unaff_EBP + 0x10),puVar3);
  FUN_0059b39e();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


