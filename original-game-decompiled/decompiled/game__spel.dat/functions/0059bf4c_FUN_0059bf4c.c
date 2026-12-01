
/* ==== FUN_0059bf4c @ 0059bf4c ==== 
 * signature: undefined __stdcall FUN_0059bf4c(void)
 * body: 0059bf4c-0059bff1
 */

void FUN_0059bf4c(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  int unaff_EBP;
  float10 fVar5;
  
  FUN_005ab01c();
  DAT_007a8a10 = 0;
  FUN_004f8f90(*(void **)(unaff_EBP + 0x1c),(int *)(unaff_EBP + 0x1c));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar3 = FUN_0059c5ea((byte *)(unaff_EBP + -0x60),(undefined4 *)(unaff_EBP + 0xc),
                       (int *)(unaff_EBP + 0x14));
  fVar5 = (float10)FUN_005a725f(this,(byte *)(unaff_EBP + -0x60),(int *)(unaff_EBP + -0x10),iVar3);
  *(float *)(unaff_EBP + -0x14) = (float)fVar5;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  std::locale::~locale((locale *)(unaff_EBP + 0x1c));
  uVar4 = FUN_0059d053((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
  puVar1 = *(uint **)(unaff_EBP + 0x20);
  if ((char)uVar4 != '\0') {
    *puVar1 = *puVar1 | 1;
  }
  if ((*(int *)(unaff_EBP + -0x10) == unaff_EBP + -0x60) || (DAT_007a8a10 != 0)) {
    *puVar1 = *puVar1 | 2;
  }
  else {
    **(undefined4 **)(unaff_EBP + 0x24) = *(undefined4 *)(unaff_EBP + -0x14);
  }
  puVar2 = *(undefined4 **)(unaff_EBP + 8);
  *puVar2 = *(undefined4 *)(unaff_EBP + 0xc);
  puVar2[1] = *(undefined4 *)(unaff_EBP + 0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


