
/* ==== FUN_0059f560 @ 0059f560 ==== 
 * signature: undefined __stdcall FUN_0059f560(void)
 * body: 0059f560-0059f65b
 */

void FUN_0059f560(void)

{
  uint *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  void *this;
  int unaff_EBP;
  undefined4 *puVar5;
  
  FUN_005ab01c();
  puVar1 = *(uint **)(unaff_EBP + 0x20);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  puVar5 = (undefined4 *)(unaff_EBP + -0x18);
  while( true ) {
    DAT_007a8a10 = 0;
    FUN_004f8f90(*(void **)(unaff_EBP + 0x1c),(int *)(unaff_EBP + 0x20));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    puVar2 = (undefined1 *)FUN_005a0800();
    uVar3 = FUN_005aacec(this,(byte *)(unaff_EBP + -0x38),(int *)(unaff_EBP + -0x14),puVar2);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *puVar5 = uVar3;
    std::locale::~locale((locale *)(unaff_EBP + 0x20));
    uVar3 = FUN_005a3c00((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
    if ((char)uVar3 != '\0') {
      *puVar1 = *puVar1 | 1;
    }
    if ((*(int *)(unaff_EBP + -0x14) == unaff_EBP + -0x38) || (DAT_007a8a10 != 0)) break;
    *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
    puVar5 = puVar5 + 1;
    if (0 < *(int *)(unaff_EBP + -0x10)) goto LAB_0059f630;
    uVar3 = FUN_005a3c00((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
    if ((char)uVar3 != '\0') break;
    if (*(char *)(unaff_EBP + 0x10) == '\0') {
      Peek((undefined4 *)(unaff_EBP + 0xc));
    }
    uVar4 = FUN_0059e0fa(0x3a);
    if (*(short *)(unaff_EBP + 0x12) != (short)uVar4) break;
    FUN_005a277a((undefined4 *)(unaff_EBP + 0xc));
  }
  *puVar1 = *puVar1 | 2;
LAB_0059f630:
  if ((*puVar1 & 2) == 0) {
    **(undefined4 **)(unaff_EBP + 0x24) = *(undefined4 *)(unaff_EBP + -0x18);
  }
  puVar5 = *(undefined4 **)(unaff_EBP + 8);
  *puVar5 = *(undefined4 *)(unaff_EBP + 0xc);
  puVar5[1] = *(undefined4 *)(unaff_EBP + 0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


