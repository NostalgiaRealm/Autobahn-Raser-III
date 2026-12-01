
/* ==== rd_load_cmp @ 004bcb60 ==== 
 * signature: undefined __cdecl rd_load_cmp(LPCSTR param_1)
 * body: 004bcb60-004bcb89;004bcb8d-004bcc7c;004bcc80-004bccda;004bcce1-004bcd96
 * note: ANALYST: Reads the .cmp records. [confidence: confirmed] [evidence: caller passes extension cmp; carried over from A2 Racer 4 0x004b35f0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004bcb8a-004bcb8c 004bcc7d-004bcc7f 004bccdb-004bcce0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Reads the .cmp records. [confidence: confirmed] [evidence: caller passes extension cmp;
   carried over from A2 Racer 4 0x004b35f0 by function start, exact] */

void __cdecl rd_load_cmp(LPCSTR param_1)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  int iStack_40;
  float local_30;
  undefined4 local_2c;
  float fStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  
  pFVar1 = (FILE *)rc_fopen(param_1);
  if (pFVar1 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____File_open_failed_for_fi_006055cc);
  }
  FUN_005a8215((char *)&param_1,4,1,(int *)pFVar1);
  FUN_004bcf40(&DAT_00795e38,(uint)param_1);
  iStack_40 = 0;
  if (0 < (int)param_1) {
    do {
      FUN_005a8215((char *)&local_24,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&local_20,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&local_1c,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&local_30,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&local_2c,4,1,(int *)pFVar1);
      FUN_005a8215((char *)&fStack_28,4,1,(int *)pFVar1);
      local_18 = local_24;
      local_14 = local_20;
      local_10 = local_1c;
      iVar2 = DAT_00795e40;
      if (DAT_00795e44 == 0) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
      }
      for (; iVar2 < DAT_00795e3c; iVar2 = iVar2 + 1) {
        if (*(char *)(DAT_00795e48 + iVar2) == '\0') goto LAB_004bcd89;
      }
      iVar2 = 0;
      if (DAT_00795e40 < 1) {
LAB_004bccbc:
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
      }
      while (*(char *)(DAT_00795e48 + iVar2) != '\0') {
        iVar2 = iVar2 + 1;
        if (DAT_00795e40 <= iVar2) goto LAB_004bccbc;
      }
LAB_004bcd89:
      *(undefined1 *)(DAT_00795e48 + iVar2) = 1;
      puVar3 = (undefined4 *)(iVar2 * 0x60 + DAT_00795e38);
      DAT_00795e40 = iVar2;
      *puVar3 = local_24;
      puVar3[1] = local_20;
      puVar3[2] = local_1c;
      puVar3[3] = local_30;
      puVar3[4] = local_2c;
      puVar3[5] = fStack_28;
      puVar3[0x17] = (float)SQRT((float10)local_30 * (float10)local_30 +
                                 (float10)fStack_28 * (float10)fStack_28);
      fVar4 = SQRT((float10)local_30 * (float10)local_30 + (float10)fStack_28 * (float10)fStack_28);
      local_c = (float)((float10)local_30 / fVar4);
      fVar4 = (float10)fpatan((float10)fStack_28 / fVar4,(float10)local_c);
      puVar3[6] = (float)(((fVar4 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_0060804c) /
                         (float10)6.2831855);
      iStack_40 = iStack_40 + 1;
    } while (iStack_40 < (int)param_1);
  }
  FUN_004dd860(pFVar1);
  return;
}


