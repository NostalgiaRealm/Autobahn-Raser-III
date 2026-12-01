
/* ==== FUN_0059fe21 @ 0059fe21 ==== 
 * signature: undefined4 * __stdcall FUN_0059fe21(void)
 * body: 0059fe21-0059feaa
 */

undefined4 * FUN_0059fe21(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  FUN_005ab01c();
  FUN_005a1618();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar3 = FUN_005a3c00((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
  puVar1 = *(uint **)(unaff_EBP + 0x24);
  if ((char)uVar3 != '\0') {
    *puVar1 = *puVar1 | 1;
  }
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    *puVar1 = *puVar1 | 2;
  }
  else {
    FUN_005a281e(*(void **)(unaff_EBP + 0x28),(void *)(unaff_EBP + -0x1c),0,0xffffffff);
  }
  puVar2 = *(undefined4 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *puVar2 = *(undefined4 *)(unaff_EBP + 0xc);
  puVar2[1] = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_005a2b91((void *)(unaff_EBP + -0x1c),'\x01');
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return puVar2;
}


