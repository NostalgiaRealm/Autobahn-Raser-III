
/* ==== FUN_004875c0 @ 004875c0 ==== 
 * signature: undefined FUN_004875c0(void)
 * body: 004875c0-004876b9
 */

void FUN_004875c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar3;
  bool bVar4;
  undefined3 uVar7;
  undefined4 uVar6;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  byte in_AF;
  undefined4 uStack_12c;
  code *pcStack_128;
  byte bVar2;
  char *pcVar5;
  
  bVar2 = (byte)param_1;
  uVar7 = (undefined3)((uint)param_1 >> 8);
  cVar1 = bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' + (0x99 < bVar2 | in_CF) * '`';
  pcVar5 = (char *)CONCAT31(uVar7,cVar1);
  *pcVar5 = *pcVar5 + cVar1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar3 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31(uVar7,uVar3);
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  FUN_0048d778(*(int **)(unaff_EBP + -4),(VARIANT *)(unaff_EBP + -0x1c));
  FUN_004050d4((int *)(unaff_EBP + -0xc),(VARIANTARG *)(unaff_EBP + -0x1c));
  FUN_0040528c((VARIANTARG *)(unaff_EBP + -0x1c),*(undefined4 **)(unaff_EBP + -0xc));
  uVar6 = FUN_00405654((short *)(unaff_EBP + -0x1c));
  if ((char)uVar6 == '\0') {
    FUN_0040528c((VARIANTARG *)(unaff_EBP + -0x1c),*(undefined4 **)(unaff_EBP + -0xc));
    bVar4 = FUN_00405678((short *)(unaff_EBP + -0x1c));
    if (!bVar4) goto LAB_00487689;
  }
  FUN_00403168(**(int **)(unaff_EBP + -4),(byte *)(unaff_EBP + -0x120));
  FUN_00402d08((byte *)(unaff_EBP + -0x120),&DAT_004876c8);
  FUN_00402d08((byte *)(unaff_EBP + -0x120),&DAT_004876d8);
  FUN_00404050((int *)(unaff_EBP + -0x20),(byte *)(unaff_EBP + -0x120));
  FUN_00403e14(*(undefined4 *)(unaff_EBP + -0x20));
LAB_00487689:
  FUN_00403ec8(*(int **)(unaff_EBP + -8),*(int *)(unaff_EBP + -0xc));
  *in_FS_OFFSET = uStack_12c;
  pcStack_128 = (code *)0x4876a9;
  FUN_00403e30((int *)(unaff_EBP + -0x20));
  pcStack_128 = (code *)0x4876b1;
  FUN_00405624((VARIANTARG *)(unaff_EBP + -0x1c));
  pcStack_128 = (code *)0x4876b9;
  FUN_00403e30((int *)(unaff_EBP + -0xc));
  return;
}


