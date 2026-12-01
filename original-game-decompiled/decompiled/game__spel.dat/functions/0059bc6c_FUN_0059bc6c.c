
/* ==== FUN_0059bc6c @ 0059bc6c ==== 
 * signature: undefined __stdcall FUN_0059bc6c(void)
 * body: 0059bc6c-0059bd33
 */

void FUN_0059bc6c(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  void *this;
  int unaff_EBP;
  byte *pbVar6;
  
  FUN_005ab01c();
  DAT_007a8a10 = 0;
  FUN_004f8f90(*(void **)(unaff_EBP + 0x1c),(int *)(unaff_EBP + 0x1c));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  puVar3 = (undefined1 *)FUN_0059c255();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  std::locale::~locale((locale *)(unaff_EBP + 0x1c));
  pbVar6 = (byte *)(unaff_EBP + -0x2f);
  if (*(char *)(unaff_EBP + -0x30) != '-') {
    pbVar6 = (byte *)(unaff_EBP + -0x30);
  }
  uVar4 = FUN_005aacec(this,pbVar6,(int *)(unaff_EBP + -0x10),puVar3);
  uVar5 = FUN_0059d053((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
  puVar1 = *(uint **)(unaff_EBP + 0x20);
  if ((char)uVar5 != '\0') {
    *puVar1 = *puVar1 | 1;
  }
  if (((*(byte **)(unaff_EBP + -0x10) == pbVar6) || (DAT_007a8a10 != 0)) || (0xffff < uVar4)) {
    *puVar1 = *puVar1 | 2;
  }
  else {
    if (*(char *)(unaff_EBP + -0x30) == '-') {
      uVar4 = -uVar4;
    }
    **(undefined2 **)(unaff_EBP + 0x24) = (short)uVar4;
  }
  puVar2 = *(undefined4 **)(unaff_EBP + 8);
  *puVar2 = *(undefined4 *)(unaff_EBP + 0xc);
  puVar2[1] = *(undefined4 *)(unaff_EBP + 0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


