
/* ==== FUN_0040e36b @ 0040e36b ==== 
 * signature: undefined FUN_0040e36b(void)
 * body: 0040e36b-0040e3cc
 */

/* WARNING: Removing unreachable block (ram,0x0040e418) */

uint FUN_0040e36b(void)

{
  char cVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  uint uStack_4;
  
  bVar9 = 0;
  uStack_4 = 0x40e370;
  FUN_0040e361();
  iVar4 = (int)*(short *)(unaff_EBP + -0x1c);
  bVar3 = false;
  if ((*(int *)(unaff_EBP + 0xc) < iVar4) || (iVar4 < -3)) {
    iVar4 = 1;
    bVar3 = true;
LAB_0040e3a0:
    do {
      pcVar8 = unaff_ESI + (uint)bVar9 * -2 + 1;
      if (*unaff_ESI == '\0') {
        uVar5 = CONCAT31(extraout_var,0x30);
        pcVar7 = unaff_EDI;
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pcVar7 = '0';
          pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
        }
        goto LAB_0040e3c2;
      }
      pcVar7 = unaff_EDI + (uint)bVar9 * -2 + 1;
      *unaff_EDI = *unaff_ESI;
      iVar4 = iVar4 + -1;
      unaff_ESI = pcVar8;
      unaff_EDI = pcVar7;
    } while (iVar4 != 0);
    unaff_ESI = pcVar8 + (uint)bVar9 * -2 + 1;
    cVar1 = *pcVar8;
    uVar5 = CONCAT31(extraout_var,cVar1);
    if (cVar1 == '\0') goto LAB_0040e3c2;
    uVar5 = CONCAT31(CONCAT21((short)((uint3)extraout_var >> 8),cVar1),DAT_0050b4fb);
    pcVar8 = pcVar7 + (uint)bVar9 * -4 + 2;
    *(short *)pcVar7 = (short)uVar5;
  }
  else {
    if (0 < iVar4) goto LAB_0040e3a0;
    *unaff_EDI = '0';
    if (*unaff_ESI == '\0') {
      return CONCAT31(extraout_var,0x30);
    }
    unaff_EDI[(uint)bVar9 * -2 + 1] = DAT_0050b4fb;
    uVar5 = CONCAT31(extraout_var,0x30);
    pcVar8 = unaff_EDI + (uint)bVar9 * -2 + 1 + (uint)bVar9 * -2 + 1;
    for (iVar4 = -iVar4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar8 = '0';
      pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
    }
  }
  while( true ) {
    cVar1 = *unaff_ESI;
    uVar5 = CONCAT31((int3)(uVar5 >> 8),cVar1);
    pcVar7 = pcVar8;
    if (cVar1 == '\0') break;
    *pcVar8 = cVar1;
    unaff_ESI = unaff_ESI + (uint)bVar9 * -2 + 1;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  }
LAB_0040e3c2:
  if (!bVar3) {
    return uVar5;
  }
  iVar4 = 0;
  cVar1 = *(char *)(unaff_EBP + -0x19);
  uVar5 = (int)*(short *)(unaff_EBP + -0x1c) - 1;
  pcVar8 = pcVar7 + (uint)bVar9 * -2 + 1;
  *pcVar7 = 'E';
  if (cVar1 == '\0') {
    uVar5 = 0;
  }
  else if ((int)uVar5 < 0) {
    uVar5 = -uVar5;
    *pcVar8 = '-';
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  }
  puVar6 = &uStack_4;
  uStack_4 = uVar5;
  do {
    do {
      uVar2 = (ulonglong)uVar5;
      uVar5 = uVar5 / 10;
      *(char *)puVar6 = (char)(uVar2 % 10) + '0';
      puVar6 = (uint *)((int)puVar6 + 1);
      iVar4 = iVar4 + -1;
    } while (uVar5 != 0);
  } while (0 < iVar4);
  do {
    puVar6 = (uint *)((int)puVar6 + -1);
    *pcVar8 = *(char *)puVar6;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  } while (puVar6 != &uStack_4);
  return uStack_4;
}


