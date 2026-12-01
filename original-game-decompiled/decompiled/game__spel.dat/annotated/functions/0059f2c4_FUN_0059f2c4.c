
/* ==== FUN_0059f2c4 @ 0059f2c4 ==== 
 * signature: undefined __stdcall FUN_0059f2c4(void)
 * body: 0059f2c4-0059f36d
 */

void FUN_0059f2c4(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  DAT_007a8a10 = 0;
  FUN_004f8f90(*(void **)(unaff_EBP + 0x1c),(int *)(unaff_EBP + 0x1c));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  puVar3 = (undefined1 *)FUN_005a0800();
  uVar4 = FUN_005aacec(this,(byte *)(unaff_EBP + -0x30),(int *)(unaff_EBP + -0x10),puVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  std::locale::~locale((locale *)(unaff_EBP + 0x1c));
  uVar5 = FUN_005a3c00((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
  puVar1 = *(uint **)(unaff_EBP + 0x20);
  if ((char)uVar5 != '\0') {
    *puVar1 = *puVar1 | 1;
  }
  if ((*(int *)(unaff_EBP + -0x10) == unaff_EBP + -0x30) || (DAT_007a8a10 != 0)) {
    *puVar1 = *puVar1 | 2;
  }
  else {
    **(undefined4 **)(unaff_EBP + 0x24) = uVar4;
  }
  puVar2 = *(undefined4 **)(unaff_EBP + 8);
  *puVar2 = *(undefined4 *)(unaff_EBP + 0xc);
  puVar2[1] = *(undefined4 *)(unaff_EBP + 0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


