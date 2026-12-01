
/* ==== rd_load_dmp @ 004af6f0 ==== 
 * signature: undefined __cdecl rd_load_dmp(LPCSTR param_1)
 * body: 004af6f0-004af719;004af71d-004af850;004af854-004af8ad;004af8b4-004af93e
 * note: ANALYST: Reads the .dmp records. [confidence: confirmed] [evidence: caller passes extension dmp; carried over from A2 Racer 4 0x004aa9d0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004af71a-004af71c 004af851-004af853 004af8ae-004af8b3
 */

/* ANALYST: Reads the .dmp records. [confidence: confirmed] [evidence: caller passes extension dmp;
   carried over from A2 Racer 4 0x004aa9d0 by function start, exact] */

void __cdecl rd_load_dmp(LPCSTR param_1)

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
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pFVar3 = (FILE *)rc_fopen(param_1);
  if (pFVar3 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____File_open_failed_for_fi_006055cc);
  }
  FUN_005a8215((char *)&param_1,4,1,(int *)pFVar3);
  FUN_004aff90(&DAT_00770c68,(uint)param_1);
  iStack_44 = 0;
  if (0 < (int)param_1) {
    do {
      FUN_005a8215((char *)&local_2c,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&local_30,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&local_18,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&local_14,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&local_10,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&local_34,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_40,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_3c,4,1,(int *)pFVar3);
      FUN_005a8215((char *)&uStack_38,4,1,(int *)pFVar3);
      uVar2 = local_2c;
      uVar1 = local_30;
      local_28 = uStack_3c;
      local_24 = uStack_40;
      local_c = local_18;
      local_20 = uStack_38;
      local_1c = local_34;
      local_8 = local_14;
      local_4 = local_10;
      iVar5 = DAT_00770c70;
      if (DAT_00770c74 == 0) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
      }
      for (; iVar5 < DAT_00770c6c; iVar5 = iVar5 + 1) {
        if (*(char *)(DAT_00770c78 + iVar5) == '\0') goto LAB_004af930;
      }
      iVar5 = 0;
      if (DAT_00770c70 < 1) {
LAB_004af88f:
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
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
      puVar4[2] = local_c;
      puVar4[3] = local_8;
      puVar4[4] = local_4;
      puVar4[6] = local_28;
      puVar4[7] = local_24;
      puVar4[8] = local_20;
      puVar4[5] = local_1c;
      iStack_44 = iStack_44 + 1;
    } while (iStack_44 < (int)param_1);
  }
  FUN_004dd860(pFVar3);
  return;
}


