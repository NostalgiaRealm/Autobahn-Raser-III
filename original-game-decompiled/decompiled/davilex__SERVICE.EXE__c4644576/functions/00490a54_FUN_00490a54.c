
/* ==== FUN_00490a54 @ 00490a54 ==== 
 * signature: undefined FUN_00490a54(void)
 * body: 00490a54-00490b4a
 */

void FUN_00490a54(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar3;
  bool bVar4;
  undefined3 uVar7;
  undefined4 uVar6;
  int iVar8;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  byte in_AF;
  char *pcStack_24;
  undefined4 uStack_18;
  code *pcStack_14;
  byte bVar2;
  char *pcVar5;
  
  bVar2 = (byte)param_1;
  uVar7 = (undefined3)((uint)param_1 >> 8);
  cVar1 = bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' + (0x99 < bVar2 | in_CF) * '`';
  pcVar5 = (char *)CONCAT31(uVar7,cVar1);
  *pcVar5 = *pcVar5 + cVar1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar3 = in((short)param_2);
  iVar8 = 0x28;
  do {
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31(uVar7,uVar3);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004976d0(*(int **)(unaff_EBP + -4),(VARIANT *)(unaff_EBP + -0x1c));
  FUN_00405228((int *)(unaff_EBP + -0xc),(VARIANTARG *)(unaff_EBP + -0x1c));
  FUN_004053e0((VARIANTARG *)(unaff_EBP + -0x2c),*(undefined4 **)(unaff_EBP + -0xc));
  uVar6 = FUN_0040578c((short *)(unaff_EBP + -0x2c));
  if ((char)uVar6 == '\0') {
    FUN_004053e0((VARIANTARG *)(unaff_EBP + -0x3c),*(undefined4 **)(unaff_EBP + -0xc));
    bVar4 = FUN_004057b0((short *)(unaff_EBP + -0x3c));
    if (!bVar4) goto LAB_00490b0a;
  }
  FUN_00403108(**(int **)(unaff_EBP + -4),(byte *)(unaff_EBP + -0x144));
  FUN_004040fc((int *)(unaff_EBP + -0x44),(byte *)(unaff_EBP + -0x144));
  pcStack_24 = "OldValue is NULL or not initialized";
  FUN_00404234((int *)(unaff_EBP + -0x40),3);
  FUN_00403ebc(*(undefined4 *)(unaff_EBP + -0x40));
LAB_00490b0a:
  FUN_00403f2c(*(int **)(unaff_EBP + -8),*(undefined4 **)(unaff_EBP + -0xc));
  *in_FS_OFFSET = pcStack_24;
  FUN_00403efc((int *)(unaff_EBP + -0x44),2);
  FUN_00404910((VARIANTARG *)(unaff_EBP + -0x3c),&DAT_0040111c,3);
  FUN_00403ed8((int *)(unaff_EBP + -0xc));
  return;
}


