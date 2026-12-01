
/* ==== FUN_004af6ef @ 004af6ef ==== 
 * signature: undefined __stdcall FUN_004af6ef(LPCSTR param_1)
 * body: 004af6ef-004af6ef
 */

void FUN_004af6ef(LPCSTR param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  FILE *pFVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pFVar3 = (FILE *)FUN_004dd6f0(param_1);
  if (pFVar3 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____File_open_failed_for_fi_006055cc);
  }
  FUN_005a8215((char *)&param_1,4,1,(int *)pFVar3);
  FUN_004aff90(&DAT_00770c68,(uint)param_1);
  iStack_44 = 0;
  if (0 < (int)param_1) {
    do {
      FUN_005a8215((char *)&uStack_2c,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_30,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_18,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_14,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_10,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_34,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_40,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_3c,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_38,4,1,(int *)pFVar3);
      uVar2 = uStack_2c;
      uVar1 = uStack_30;
      uStack_28 = uStack_3c;
      uStack_24 = uStack_40;
      uStack_c = uStack_18;
      uStack_20 = uStack_38;
      uStack_1c = uStack_34;
      uStack_8 = uStack_14;
      uStack_4 = uStack_10;
      iVar5 = DAT_00770c70;
      if (DAT_00770c74 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
      }
      for (; iVar5 < DAT_00770c6c; iVar5 = iVar5 + 1) {
        if (*(char *)(DAT_00770c78 + iVar5) == '\0') goto LAB_004af930;
      }
      iVar5 = 0;
      if (DAT_00770c70 < 1) {
LAB_004af88f:
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
      }
      while (*(char *)(DAT_00770c78 + iVar5) != '\0') {
        iVar5 = iVar5 + 1;
        if (DAT_00770c70 <= iVar5) goto LAB_004af88f;
      }
LAB_004af930:
      *(undefined1 *)(DAT_00770c78 + iVar5) = 1;
      DAT_00770c70 = iVar5;
      FUN_004d9360((byte *)s_Loaded_type__d_and_trigger___d_o_0060559c);
      puVar4 = (undefined4 *)(iVar5 * 0x50 + DAT_00770c68);
      *puVar4 = uVar2;
      puVar4[1] = uVar1;
      puVar4[2] = uStack_c;
      puVar4[3] = uStack_8;
      puVar4[4] = uStack_4;
      puVar4[6] = uStack_28;
      puVar4[7] = uStack_24;
      puVar4[8] = uStack_20;
      puVar4[5] = uStack_1c;
      iStack_44 = iStack_44 + 1;
    } while (iStack_44 < (int)param_1);
  }
  FUN_004dd860(pFVar3);
  return;
}


