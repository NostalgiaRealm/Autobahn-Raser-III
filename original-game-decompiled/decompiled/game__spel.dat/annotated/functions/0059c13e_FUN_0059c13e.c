
/* ==== FUN_0059c13e @ 0059c13e ==== 
 * signature: undefined __stdcall FUN_0059c13e(void)
 * body: 0059c13e-0059c231
 */

void FUN_0059c13e(void)

{
  uint *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  void *this;
  int unaff_EBP;
  undefined4 *puVar4;
  
  FUN_005ab01c();
  puVar1 = *(uint **)(unaff_EBP + 0x20);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  puVar4 = (undefined4 *)(unaff_EBP + -0x18);
  while( true ) {
    DAT_007a8a10 = 0;
    FUN_004f8f90(*(void **)(unaff_EBP + 0x1c),(int *)(unaff_EBP + 0x20));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    puVar2 = (undefined1 *)FUN_0059c255();
    uVar3 = FUN_005aacec(this,(byte *)(unaff_EBP + -0x38),(int *)(unaff_EBP + -0x14),puVar2);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *puVar4 = uVar3;
    std::locale::~locale((locale *)(unaff_EBP + 0x20));
    uVar3 = FUN_0059d053((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
    if ((char)uVar3 != '\0') {
      *puVar1 = *puVar1 | 1;
    }
    if ((*(int *)(unaff_EBP + -0x14) == unaff_EBP + -0x38) || (DAT_007a8a10 != 0)) break;
    *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    puVar4 = puVar4 + 1;
    if (0 < *(int *)(unaff_EBP + -0x10)) goto LAB_0059c206;
    uVar3 = FUN_0059d053((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
    if ((char)uVar3 != '\0') break;
    if (*(char *)(unaff_EBP + 0x10) == '\0') {
      Peek((undefined4 *)(unaff_EBP + 0xc));
    }
    if (*(char *)(unaff_EBP + 0x11) != ':') break;
    FUN_0059ca1d((undefined4 *)(unaff_EBP + 0xc));
  }
  *puVar1 = *puVar1 | 2;
LAB_0059c206:
  if ((*puVar1 & 2) == 0) {
    **(undefined4 **)(unaff_EBP + 0x24) = *(undefined4 *)(unaff_EBP + -0x18);
  }
  puVar4 = *(undefined4 **)(unaff_EBP + 8);
  *puVar4 = *(undefined4 *)(unaff_EBP + 0xc);
  puVar4[1] = *(undefined4 *)(unaff_EBP + 0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


