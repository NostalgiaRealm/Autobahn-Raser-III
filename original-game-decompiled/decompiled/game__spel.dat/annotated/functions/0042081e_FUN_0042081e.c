
/* ==== FUN_0042081e @ 0042081e ==== 
 * signature: undefined __fastcall FUN_0042081e(undefined4 param_1, int param_2, void * param_3)
 * body: 0042081e-0042081f
 */

void __fastcall FUN_0042081e(undefined4 param_1,int param_2,void *param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint in_EAX;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  void *this;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *unaff_EBX;
  char *pcVar16;
  int unaff_EDI;
  longlong lVar17;
  int iStack_24;
  int iStack_20;
  undefined1 auStack_1c [4];
  char *pcStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  *unaff_EBX = *unaff_EBX ^ in_EAX;
  *(char *)(param_2 + -0x7cffbdfc) = *(char *)(param_2 + -0x7cffbdfc) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + 7) = *(char *)(unaff_EDI + 7) + (char)unaff_EBX;
  *(char *)(in_EAX + 0x970390d2) = *(char *)(in_EAX + 0x970390d2) + (char)param_2 + '\x03';
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb24e;
  pvStack_c = ExceptionList;
  iVar1 = (int)param_3 * 0x294;
  piVar2 = &DAT_00629798 + (int)param_3 * 0xa5;
  iVar5 = *(int *)(&DAT_00629994 + iVar1);
  iVar13 = *(int *)(&DAT_0062986c + iVar1);
  ExceptionList = &pvStack_c;
  puVar9 = FUN_0040ec30();
  if ((iVar13 < 0) || (iVar10 = (*(code *)**(undefined4 **)(puVar9 + 0x24))(), iVar10 <= iVar13)) {
    iVar10 = 0;
  }
  else {
    iVar10 = 1;
  }
  FUN_004aa350(iVar10,(byte *)s__s__d____Invalid_object_index____005e5c24);
  iVar10 = *(int *)(*(int *)(puVar9 + 0x28) + 4);
  if ((&DAT_006297a8)[iVar1] != '\0') {
    (&DAT_006297a8)[iVar1] = 0;
    *(undefined4 *)(&DAT_006299ec + iVar1) = 0xb;
    FUN_005a7c65();
    *(undefined4 *)(&DAT_006299d8 + iVar1) = 0x40c00000;
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
    *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
    (&DAT_00629a10)[iVar1] = 0;
    (&DAT_006299dc)[iVar1] = 0;
    auStack_1c[0] = param_3._0_1_;
    FUN_00402930(auStack_1c,'\0');
    uVar14 = 0xffffffff;
    pcVar16 = s__attack_005eadf0;
    do {
      if (uVar14 == 0) break;
      uVar14 = uVar14 - 1;
      cVar4 = *pcVar16;
      pcVar16 = pcVar16 + 1;
    } while (cVar4 != '\0');
    uVar14 = ~uVar14 - 1;
    uVar11 = FUN_00402a40(auStack_1c,uVar14,'\x01');
    if ((char)uVar11 != '\0') {
      pcVar16 = s__attack_005eadf0;
      for (uVar15 = uVar14 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
        *(undefined4 *)pcStack_18 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcStack_18 = pcStack_18 + 4;
      }
      for (uVar15 = uVar14 & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
        *pcStack_18 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcStack_18 = pcStack_18 + 1;
      }
      FUN_00402a20(auStack_1c,uVar14);
    }
    iVar12 = *piVar2;
    puVar9 = auStack_1c;
    uStack_4 = 0;
    this = (void *)FUN_0048aaa0();
    FUN_0048c210(this,(int)puVar9,iVar12);
    uStack_4 = 0xffffffff;
    FUN_00402930(auStack_1c,'\x01');
  }
  switch(*(undefined4 *)(&DAT_006299ec + iVar1)) {
  case 0xb:
    iVar13 = FUN_00418970((int)param_3);
    pfVar3 = (float *)((&DAT_0062d928)[iVar13 * 3] * 0x50 + 8 + DAT_00770c68);
    *(float *)(&DAT_006299a4 + iVar1) = *pfVar3;
    *(float *)(&DAT_006299a8 + iVar1) = pfVar3[1];
    *(float *)(&DAT_006299ac + iVar1) = pfVar3[2];
    FUN_00403ac0((float)param_3,*pfVar3,pfVar3[1],pfVar3[2]);
    iVar13 = FUN_00421650((int)param_3);
    if (iVar13 != 0) {
      FUN_005a7c65();
      *(undefined4 *)(&DAT_006299d8 + iVar1) = 0x40000000;
      *(undefined4 *)(&DAT_006299ec + iVar1) = 0xc;
    }
    break;
  case 0xc:
    iVar12 = FUN_00418970((int)param_3);
    pfVar3 = (float *)((&DAT_0062d928)[iVar12 * 3] * 0x50 + 8 + DAT_00770c68);
    *(float *)(&DAT_006299a4 + iVar1) = *pfVar3;
    *(float *)(&DAT_006299a8 + iVar1) = pfVar3[1];
    *(float *)(&DAT_006299ac + iVar1) = pfVar3[2];
    FUN_00403ac0((float)param_3,*pfVar3,pfVar3[1],pfVar3[2]);
    iVar12 = FUN_00421650((int)param_3);
    if ((iVar12 != 0) && ((&DAT_006299dc)[iVar1] == '\0')) {
      uVar14 = FUN_005a7c65();
      if ((int)uVar14 % 100 < *(int *)(iVar10 + iVar13 * 0x54 + 0x18)) {
        FUN_0041bf50(&DAT_0062dec8,5,*piVar2,-1);
      }
      (&DAT_006299dc)[iVar1] = 1;
    }
    iVar13 = FUN_004218c0((int)param_3);
    if (iVar13 != 0) {
      lVar17 = __ftol();
      uVar14 = FUN_005a7c65();
      fVar6 = (float)((int)uVar14 % 0x29 + -0x14 + (int)lVar17) * 0.01;
      *(float *)(&DAT_00629a18 + iVar1) = fVar6;
      if (*(float *)(&DAT_006299cc + iVar1) <= 0.0) {
        fVar7 = 100.0;
      }
      else {
        fVar7 = -100.0;
      }
      *(float *)(&DAT_00629a18 + iVar1) = fVar6 * fVar7;
      uVar14 = FUN_005a7c65();
      *(undefined4 *)(&DAT_006299ec + iVar1) = 0xd;
      *(float *)(&DAT_006299d8 + iVar1) = (float)((int)uVar14 % 5 + 2);
    }
    break;
  case 0xd:
    FUN_00402e30(&DAT_0062982c + iVar1,*(float *)(&DAT_00629a18 + iVar1));
    iVar13 = *(int *)(*piVar2 * 0xf0 + 0x24 + DAT_00770c00);
    iVar10 = DAT_00795e80 + iVar13;
    fVar6 = *(float *)(&DAT_006299a4 + iVar1) - *(float *)(iVar10 + 0x50 + iVar13 * 0xa8);
    fVar8 = *(float *)(&DAT_006299a8 + iVar1) - *(float *)(iVar10 + 0x54 + iVar13 * 0xa8);
    fVar7 = *(float *)(&DAT_006299ac + iVar1) - *(float *)(iVar10 + iVar13 * 0xa8 + 0x58);
    uVar14 = (int)*(uint *)(&DAT_006299bc + iVar1) >> 0x1f;
    if ((0 < (int)((*(uint *)(&DAT_006299bc + iVar1) ^ uVar14) - uVar14)) ||
       (SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7) < 40.0)) {
      (&DAT_00629a28)[iVar1] = 1;
      uVar14 = FUN_005a7c65();
      *(undefined4 *)(&DAT_006299ec + iVar1) = 0xe;
      *(float *)(&DAT_006299d8 + iVar1) = (float)((int)uVar14 % 3 + 3);
    }
    break;
  case 0xe:
    iVar13 = FUN_00418970((int)param_3);
    pfVar3 = (float *)((&DAT_0062d928)[iVar13 * 3] * 0x50 + 8 + DAT_00770c68);
    *(float *)(&DAT_006299a4 + iVar1) = *pfVar3;
    *(float *)(&DAT_006299a8 + iVar1) = pfVar3[1];
    *(float *)(&DAT_006299ac + iVar1) = pfVar3[2];
    FUN_00403ac0((float)param_3,*pfVar3,pfVar3[1],pfVar3[2]);
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
    if ((*(float *)(&DAT_006299d8 + iVar1) <= 0.0) ||
       (*(int *)(&DAT_00629870 + (iVar5 + 2) * 0x10 + iVar1) == 2)) {
      (&DAT_00629a10)[iVar1] = 1;
    }
  }
  iVar13 = *(int *)(&DAT_006297e4 + iVar1) * 0xf0 + DAT_00770c00;
  FUN_00405b10(*(int *)(iVar13 + 0x34),*(int *)(iVar13 + 0x3c),&iStack_24,&iStack_20);
  if (iStack_24 + -1 < 0) {
    if (iStack_24 + 1 < iStack_20) {
      *(undefined4 *)(&DAT_006297f8 + iVar1) = 1;
    }
    else {
      *(undefined4 *)(&DAT_006297f8 + iVar1) = 0;
    }
  }
  else {
    *(undefined4 *)(&DAT_006297f8 + iVar1) = 2;
  }
  if ((10 < *(int *)(&DAT_006299ec + iVar1)) && (*(int *)(&DAT_006299ec + iVar1) < 0xd)) {
    iVar1 = *(int *)(&DAT_00629870 + (iVar5 + 2) * 0x10 + iVar1);
    if (iVar1 == 1) {
      FUN_00405ee0((int)param_3);
    }
    else if (iVar1 == 2) {
      FUN_00405cd0((int)param_3);
    }
  }
  FUN_004063e0((int)param_3);
  FUN_0041efb0((float)param_3);
  ExceptionList = pvStack_c;
  return;
}


