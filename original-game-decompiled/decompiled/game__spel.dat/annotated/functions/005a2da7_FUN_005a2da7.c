
/* ==== FUN_005a2da7 @ 005a2da7 ==== 
 * signature: undefined __stdcall FUN_005a2da7(void)
 * body: 005a2da7-005a2dea
 */

void FUN_005a2da7(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  uint uVar3;
  
  FUN_005ab01c();
  uVar3 = *(uint *)(unaff_EBP + 8) | 0x1f;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  if (0x7ffffffd < uVar3) {
    uVar3 = *(uint *)(unaff_EBP + 8);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = uVar3 + 2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  pvVar2 = operator_new(iVar1 * 2);
  *(void **)(unaff_EBP + 8) = pvVar2;
  FUN_005a2e12();
  return;
}


