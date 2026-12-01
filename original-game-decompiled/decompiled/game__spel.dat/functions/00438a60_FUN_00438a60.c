
/* ==== FUN_00438a60 @ 00438a60 ==== 
 * signature: undefined __stdcall FUN_00438a60(void)
 * body: 00438a60-00438f66;00438f6a-00439029
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00438f67-00438f69
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00438a60(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  longlong lVar7;
  undefined4 uVar8;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 auStack_50 [3];
  float afStack_44 [17];
  
  iVar2 = FUN_004dd120(0x31);
  if ((iVar2 != 0) && (DAT_00756650 == 0)) {
    FUN_004394c0(DAT_0075680c + 5);
  }
  iVar2 = FUN_004dd120(0x32);
  if (iVar2 != 0) {
    if (DAT_00756650 != 0) goto LAB_00438af6;
    FUN_004394c0(0);
  }
  if (DAT_00756650 == 0) {
    iVar2 = FUN_004dd120(0x33);
    if (iVar2 == 0) {
      iVar2 = FUN_004394b0();
      uVar8 = DAT_005ef39c;
      if (iVar2 != 4) goto LAB_00438af6;
    }
    else {
      iVar2 = FUN_004394b0();
      if (iVar2 == 4) goto LAB_00438af6;
      DAT_005ef39c = FUN_004394b0();
      uVar8 = 4;
    }
    FUN_004394c0(uVar8);
  }
LAB_00438af6:
  iVar2 = FUN_004dd120(0x34);
  if ((iVar2 != 0) && (DAT_00756650 == 0)) {
    FUN_004394c0(3);
  }
  iVar2 = FUN_004dd120(0x36);
  if ((iVar2 != 0) && (DAT_00756650 == 0)) {
    FUN_004394c0(6);
  }
  iVar2 = FUN_004dd120(0x37);
  if ((iVar2 != 0) && (DAT_00756650 == 0)) {
    FUN_004394c0(7);
  }
  iVar2 = FUN_004dd120(0x38);
  if ((iVar2 != 0) && (DAT_00756650 == 0)) {
    FUN_004394c0(8);
  }
  iVar2 = FUN_004dd120(0x39);
  if ((iVar2 != 0) && (DAT_00756650 == 0)) {
    FUN_004394c0(9);
  }
  iVar2 = FUN_004dd120(0x30);
  if ((iVar2 != 0) && (DAT_00756650 == 0)) {
    FUN_004394c0(10);
  }
  if (DAT_00756700 != 0) {
    iVar2 = FUN_004dd120(0x55);
    if ((iVar2 != 0) && (DAT_00756650 == 0)) {
      FUN_004394c0(0xe);
    }
    if ((((&DAT_0071e2c8)[DAT_0071e318] != 7) && (DAT_00756650 == 0)) && (DAT_00756700 != 0)) {
      piVar3 = (int *)FUN_0046a630();
      pfVar4 = (float *)FUN_00470860(piVar3);
      fStack_68 = *pfVar4;
      fStack_64 = pfVar4[1];
      fStack_60 = pfVar4[2];
      fVar6 = FUN_004aa1d0(0x76d660);
      fStack_68 = (float)(fVar6 * (float10)3000.0 * (float10)fStack_68);
      fVar6 = FUN_004aa1d0(0x76d660);
      fStack_64 = (float)(fVar6 * (float10)1400.0 * (float10)fStack_64);
      pfVar4 = (float *)FUN_004b8770((void *)(DAT_00774900 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178),
                                     auStack_50);
      fStack_5c = *pfVar4;
      fStack_58 = pfVar4[1];
      fVar1 = fStack_58 + fStack_64;
      fStack_54 = pfVar4[2];
      lVar7 = __ftol();
      FUN_004b6940(&fStack_74,&fStack_5c,(uint)lVar7);
      fStack_70 = fVar1;
      iVar2 = FUN_004dd120(0x49);
      if (iVar2 != 0) {
        fVar1 = _DAT_005ef390 + 1.0;
        fStack_74 = fVar1 * fStack_74;
        fStack_70 = fVar1 * fStack_70;
        fStack_6c = fStack_6c * fVar1;
      }
      iVar2 = FUN_004dd120(0x4b);
      if (iVar2 != 0) {
        fVar1 = 1.0 - _DAT_005ef390;
        fStack_74 = fVar1 * fStack_74;
        fStack_70 = fVar1 * fStack_70;
        fStack_6c = fStack_6c * fVar1;
      }
      iVar2 = FUN_004dd120(0x4a);
      if (iVar2 != 0) {
        fStack_74 = fStack_74 - _DAT_005ef38c;
      }
      iVar2 = FUN_004dd120(0x4c);
      if (iVar2 != 0) {
        fStack_74 = _DAT_005ef38c + fStack_74;
      }
      iVar2 = FUN_004dd120(0x41);
      if (iVar2 != 0) {
        fStack_70 = _DAT_005ef38c + fStack_70;
      }
      iVar2 = FUN_004dd120(0x5a);
      if (iVar2 != 0) {
        fStack_70 = fStack_70 - _DAT_005ef38c;
      }
      iVar2 = FUN_004dd120(0x52);
      if (iVar2 != 0) {
        pfVar4 = (float *)FUN_00437d80(auStack_50);
        fStack_74 = *pfVar4;
        fStack_70 = pfVar4[1];
        fStack_6c = pfVar4[2];
      }
      iVar2 = FUN_004dd120(0x54);
      if (iVar2 != 0) {
        FUN_00437e70();
      }
      FUN_004b87c0((void *)(DAT_00774900 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178),fStack_74,
                   fStack_70,fStack_6c);
    }
  }
  if ((&DAT_0071e2c8)[DAT_0071e318] == 7) {
    FUN_00439d00();
  }
  pfVar4 = (float *)(DAT_00774900 + 8 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178);
  DAT_0071e31c = FUN_004b4c50(&DAT_00770000,(&DAT_0071e2f0)[DAT_0071e318],*pfVar4,pfVar4[1],
                              pfVar4[2]);
  (&DAT_0071e2f0)[DAT_0071e318] = DAT_0071e31c;
  FUN_004b8b50((int *)(DAT_00774900 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178));
  iVar2 = DAT_00774900 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178;
  pfVar4 = (float *)FUN_004bd1a0(afStack_44,(float *)(iVar2 + 8),(float *)(iVar2 + 0x54),
                                 (float *)(iVar2 + 0x60),0.0);
  pfVar5 = afStack_44;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  pfVar4 = afStack_44;
  pfVar5 = (float *)&DAT_007961e4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  iVar2 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,2,&DAT_007961e4);
  if (iVar2 == 0) {
    iVar2 = (&DAT_0071e2c8)[DAT_0071e318];
    fVar1 = *(float *)(DAT_00774900 + 0x54 + iVar2 * 0x178) -
            *(float *)(DAT_00774900 + 8 + iVar2 * 0x178);
    iVar2 = DAT_00774900 + iVar2 * 0x178;
    fStack_70 = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0xc);
    fStack_6c = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x10);
    fVar6 = SQRT((float10)fVar1 * (float10)fVar1 + (float10)fStack_6c * (float10)fStack_6c);
    fStack_74 = (float)((float10)fVar1 / fVar6);
    fpatan((float10)fStack_6c / fVar6,(float10)fStack_74);
    __ftol();
    FUN_00445bd0();
    return;
  }
  FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
}


