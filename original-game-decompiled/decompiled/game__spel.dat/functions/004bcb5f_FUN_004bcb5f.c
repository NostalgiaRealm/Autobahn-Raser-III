
/* ==== FUN_004bcb5f @ 004bcb5f ==== 
 * signature: undefined __stdcall FUN_004bcb5f(LPCSTR param_1)
 * body: 004bcb5f-004bcb5f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bcb5f(LPCSTR param_1)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  int iStack_40;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  
  pFVar1 = (FILE *)FUN_004dd6f0(param_1);
  if (pFVar1 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____File_open_failed_for_fi_006055cc);
  }
  FUN_005a8215((char *)&param_1,4,1,(int *)pFVar1);
  FUN_004bcf40(&DAT_00795e38,(uint)param_1);
  iStack_40 = 0;
  if (0 < (int)param_1) {
    do {
      FUN_005a8215((char *)&uStack_24,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&uStack_20,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&uStack_1c,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&fStack_30,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&uStack_2c,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&fStack_28,4,1,(int *)pFVar1);
      uStack_18 = uStack_24;
      uStack_14 = uStack_20;
      uStack_10 = uStack_1c;
      iVar2 = DAT_00795e40;
      if (DAT_00795e44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
      }
      for (; iVar2 < DAT_00795e3c; iVar2 = iVar2 + 1) {
        if (*(char *)(DAT_00795e48 + iVar2) == '\0') goto LAB_004bcd89;
      }
      iVar2 = 0;
      if (DAT_00795e40 < 1) {
LAB_004bccbc:
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
      }
      while (*(char *)(DAT_00795e48 + iVar2) != '\0') {
        iVar2 = iVar2 + 1;
        if (DAT_00795e40 <= iVar2) goto LAB_004bccbc;
      }
LAB_004bcd89:
      *(undefined1 *)(DAT_00795e48 + iVar2) = 1;
      puVar3 = (undefined4 *)(iVar2 * 0x60 + DAT_00795e38);
      DAT_00795e40 = iVar2;
      *puVar3 = uStack_24;
      puVar3[1] = uStack_20;
      puVar3[2] = uStack_1c;
      puVar3[3] = fStack_30;
      puVar3[4] = uStack_2c;
      puVar3[5] = fStack_28;
      puVar3[0x17] = (float)SQRT((float10)fStack_30 * (float10)fStack_30 +
                                 (float10)fStack_28 * (float10)fStack_28);
      fVar4 = SQRT((float10)fStack_30 * (float10)fStack_30 + (float10)fStack_28 * (float10)fStack_28
                  );
      fStack_c = (float)((float10)fStack_30 / fVar4);
      fVar4 = (float10)fpatan((float10)fStack_28 / fVar4,(float10)fStack_c);
      puVar3[6] = (float)(((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_0060804c) /
                         (float10)6.2831855);
      iStack_40 = iStack_40 + 1;
    } while (iStack_40 < (int)param_1);
  }
  FUN_004dd860(pFVar1);
  return;
}


