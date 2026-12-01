
/* ==== FUN_004eb620 @ 004eb620 ==== 
 * signature: undefined FUN_004eb620(void)
 * body: 004eb620-004eb6e8;004eb6f0-004eb819;004eb821-004eb857
 */

void FUN_004eb620(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  DWORD DVar6;
  int iVar7;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  byte in_AF;
  bool bVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_190;
  code *pcStack_18c;
  undefined4 uStack_184;
  code *pcStack_180;
  uint uVar4;
  char *pcVar5;
  
  bVar1 = 9 < ((byte)param_1 & 0xf) | in_AF;
  uVar4 = CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + bVar1 * -6) & 0xffffff0f;
  cVar2 = (char)uVar4;
  pcVar5 = (char *)CONCAT22((short)(uVar4 >> 0x10),
                            CONCAT11((char)((uint)param_1 >> 8) - bVar1,cVar2));
  *pcVar5 = *pcVar5 + cVar2;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar3 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0x16c) = 0;
  *(undefined4 *)(unaff_EBP + -0x170) = 0;
  *(undefined4 *)(unaff_EBP + -0x174) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0xc) = param_3;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)pcVar5 >> 8),uVar3);
  FUN_004046d0(unaff_EBP + -0x168,(int)&DAT_004082d4);
  pcStack_180 = thunk_FUN_004038d4;
  uStack_184 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_184;
  DVar6 = FUN_00409614(*(undefined **)(unaff_EBP + -4),*(uint *)(unaff_EBP + -8),
                       (LPWORD)(unaff_EBP + -0x168));
  if (DVar6 == 0) {
    pcStack_18c = thunk_FUN_004038d4;
    uStack_190 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_190;
    do {
      FUN_004097c4(*(undefined **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x16c));
      FUN_004040f8((int *)(unaff_EBP + -0x10),*(undefined4 **)(unaff_EBP + -0x16c),
                   *(undefined4 **)(unaff_EBP + -0x15c));
      (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x34))
                (*(int **)(unaff_EBP + -0xc),*(undefined4 *)(unaff_EBP + -0x10));
      iVar7 = FUN_00409664((LPWORD)(unaff_EBP + -0x168));
    } while (iVar7 == 0);
    *in_FS_OFFSET = uStack_190;
    pcStack_18c = (code *)0x4eb6e8;
    FUN_00409688(unaff_EBP + -0x168);
    return;
  }
  if (*(char *)(unaff_EBP + 8) != '\0') {
    FUN_004097c4(*(undefined **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x10));
    if ((*(int *)(unaff_EBP + -0x10) != 0) &&
       (iVar7 = FUN_004040ac(*(int *)(unaff_EBP + -0x10)),
       *(char *)(*(int *)(unaff_EBP + -0x10) + -1 + iVar7) != '\\')) {
      FUN_004040b4((int *)(unaff_EBP + -0x10),(undefined4 *)&DAT_004eb870);
    }
    FUN_004040b4((int *)(unaff_EBP + -0x10),(undefined4 *)&DAT_004eb87c);
    DVar6 = FUN_00409614(*(undefined **)(unaff_EBP + -0x10),0x10,(LPWORD)(unaff_EBP + -0x168));
    if (DVar6 == 0) {
      pcStack_18c = thunk_FUN_004038d4;
      uStack_190 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_190;
      do {
        bVar8 = true;
        FUN_004041bc(*(uint **)(unaff_EBP + -0x15c),(uint *)&DAT_004eb888);
        if (((!bVar8) &&
            (FUN_004041bc(*(uint **)(unaff_EBP + -0x15c),(uint *)&DAT_004eb894), !bVar8)) &&
           ((*(uint *)(unaff_EBP + -0x160) & 0x10) != 0)) {
          uVar13 = 1;
          FUN_004097c4(*(undefined **)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x170));
          uVar12 = *(undefined4 *)(unaff_EBP + -0x170);
          uVar11 = *(undefined4 *)(unaff_EBP + -0x15c);
          puVar10 = &DAT_004eb870;
          FUN_0040988c(*(undefined **)(unaff_EBP + -4),(int *)(unaff_EBP + -0x174));
          uVar9 = *(undefined4 *)(unaff_EBP + -0x174);
          FUN_0040416c((int *)(unaff_EBP + -0x16c),4);
          FUN_004eb620(*(undefined4 *)(unaff_EBP + -0x16c),*(undefined4 *)(unaff_EBP + -8),
                       *(undefined4 *)(unaff_EBP + -0xc),uVar9,puVar10,uVar11,uVar12,uVar13);
        }
        iVar7 = FUN_00409664((LPWORD)(unaff_EBP + -0x168));
      } while (iVar7 == 0);
      *in_FS_OFFSET = uStack_190;
      pcStack_18c = (code *)0x4eb819;
      FUN_00409688(unaff_EBP + -0x168);
      return;
    }
  }
  *in_FS_OFFSET = uStack_184;
  pcStack_180 = (code *)0x4eb83e;
  FUN_00403e54((int *)(unaff_EBP + -0x174),3);
  pcStack_180 = (code *)0x4eb84f;
  FUN_0040479c(unaff_EBP + -0x168,(int)&DAT_004082d4);
  pcStack_180 = (code *)0x4eb857;
  FUN_00403e30((int *)(unaff_EBP + -0x10));
  return;
}


