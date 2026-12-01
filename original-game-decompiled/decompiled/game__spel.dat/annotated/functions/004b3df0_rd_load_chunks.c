
/* ==== rd_load_chunks @ 004b3df0 ==== 
 * signature: undefined __thiscall rd_load_chunks(void * this, LPCSTR param_1, LPCSTR param_2)
 * body: 004b3df0-004b3e20;004b3e24-004b3e61;004b3e65-004b3e7d;004b3e81-004b3efa;004b3f02-004b3f47;004b3f4b-004b3ffa;004b3ffe-004b404c;004b4050-004b4347
 * note: ANALYST: Reads .pmp and .rmp together; chunk counts must match. [confidence: confirmed] [evidence: error string about chunk count; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004ae570 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b3e21-004b3e23 004b3e62-004b3e64 004b3e7e-004b3e80 004b3efb-004b3f01 004b3f48-004b3f4a 004b3ffb-004b3ffd 004b404d-004b404f
 */

/* ANALYST: Reads .pmp and .rmp together; chunk counts must match. [confidence: confirmed]
   [evidence: error string about chunk count; string re-checked in Autobahn strings.csv references
   2026-12-01; carried over from A2 Racer 4 0x004ae570 by function start, exact] */

void __thiscall rd_load_chunks(void *this,LPCSTR param_1,LPCSTR param_2)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  float *pfVar4;
  FILE *pFVar5;
  FILE *pFVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  void *pvStack_24;
  int iStack_20;
  void *pvStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((*(int *)((int)this + 0x4c) == -1) || (*(int *)((int)this + 0x50) == -1)) ||
     (*(int *)((int)this + 0x54) == -1)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Textures_not_set__Canno_00605b4c);
  }
  pFVar5 = (FILE *)rc_fopen(param_1);
  pFVar6 = (FILE *)rc_fopen(param_2);
  if (pFVar5 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____File_open_failed_for_fi_006055cc);
  }
  if (pFVar6 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d_____s___s_____File_open_fa_00605b18);
  }
  FUN_005a8215((char *)&DAT_00770d04,4,1,(int *)pFVar6);
  if (DAT_00770d04 < 0) {
    FUN_005a8215((char *)&iStack_20,4,1,(int *)pFVar6);
  }
  else {
    iStack_20 = DAT_00770d04;
  }
  FUN_005a8215((char *)&pvStack_1c,4,1,(int *)pFVar6);
  FUN_005a8215((char *)&pvStack_24,4,1,(int *)pFVar5);
  if (pvStack_1c != pvStack_24) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Data_chunk_count_does_n_00605ac4);
  }
  FUN_004d9360((byte *)s_m_chunks_alloc__d_00605ab0);
  pvVar2 = pvStack_24;
  piVar1 = (int *)((int)this + 4);
  iVar12 = 0;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_004b5050(piVar1);
  }
  if ((int)pvVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  pvVar7 = operator_new((int)pvVar2 * 4);
  *piVar1 = (int)pvVar7;
  *(void **)((int)this + 8) = pvVar2;
  *(undefined4 *)((int)this + 0xc) = 0;
  pvVar7 = operator_new((uint)pvVar2);
  *(void **)((int)this + 0x14) = pvVar7;
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  iVar8 = 0;
  *(undefined4 *)((int)this + 0x10) = 1;
  if (0 < (int)pvVar2) {
    do {
      iVar8 = iVar8 + 1;
      *(undefined1 *)(*(int *)((int)this + 0x14) + -1 + iVar8) = 0;
    } while (iVar8 < (int)pvVar2);
  }
  FUN_004b3690(this,(int)pvStack_24 << 4,(int)pvStack_24 * 0x18,(int)pvStack_24 * 0xc,
               (int)pvStack_24 * 0xc);
  FUN_004b0330(pvStack_24);
  if (0 < (int)pvStack_24) {
    do {
      if (*(int *)((int)this + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
      }
      iVar8 = *(int *)((int)this + 0xc);
      if (iVar8 < *(int *)((int)this + 8)) {
        iVar10 = *(int *)((int)this + 0x14);
        iVar9 = iVar8;
        do {
          if (*(char *)(iVar10 + iVar9) == '\0') goto LAB_004b409a;
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)((int)this + 8));
      }
      iVar9 = 0;
      if (iVar8 < 1) {
LAB_004b4030:
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
      }
      iVar10 = *(int *)((int)this + 0x14);
      while (*(char *)(iVar10 + iVar9) != '\0') {
        iVar9 = iVar9 + 1;
        if (iVar8 <= iVar9) goto LAB_004b4030;
      }
LAB_004b409a:
      *(undefined1 *)(iVar10 + iVar9) = 1;
      *(int *)((int)this + 0xc) = iVar9;
      iVar8 = *piVar1;
      iVar10 = FUN_004b03e0((int *)pFVar5,(int *)pFVar6);
      *(int *)(iVar8 + iVar12 * 4) = iVar10;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)pvStack_24);
  }
  FUN_004419d0();
  iVar12 = 0;
  if (pvStack_24 != (void *)0x1 && -1 < (int)pvStack_24 + -1) {
    do {
      iVar8 = *piVar1;
      if (iVar12 == 0) {
        iVar10 = *(int *)(iVar8 + -4 + (int)pvStack_24 * 4);
      }
      else {
        iVar10 = *(int *)(iVar8 + -4 + iVar12 * 4);
      }
      pfVar4 = (float *)(DAT_00770cb0 + 0x34 + iVar10 * 0x994);
      fStack_18 = *pfVar4;
      fStack_14 = pfVar4[1];
      fStack_10 = pfVar4[2];
      iVar10 = *(int *)(iVar8 + 4 + iVar12 * 4);
      iVar8 = DAT_00770cb0 + 0x34 + iVar10 * 0x994;
      fStack_c = *(float *)(DAT_00770cb0 + 0x34 + iVar10 * 0x994);
      uStack_8 = *(undefined4 *)(iVar8 + 4);
      uStack_4 = *(undefined4 *)(iVar8 + 8);
      FUN_004b1f90((void *)(DAT_00770cb0 + iVar12 * 0x994),&fStack_18,&fStack_c);
      FUN_004b0720(DAT_00770cb0 + *(int *)(*piVar1 + iVar12 * 4) * 0x994);
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)pvStack_24 + -1);
  }
  pvVar2 = (void *)(DAT_00770cb0 + iVar12 * 0x994);
  fStack_18 = *(float *)((int)pvVar2 + -0x960);
  fStack_14 = *(float *)((int)pvVar2 + -0x95c);
  fStack_10 = *(float *)((int)pvVar2 + -0x958);
  iVar8 = DAT_00770cb0 + 0x34 + *(int *)*piVar1 * 0x994;
  fStack_c = *(float *)(DAT_00770cb0 + 0x34 + *(int *)*piVar1 * 0x994);
  uStack_8 = *(undefined4 *)(iVar8 + 4);
  uStack_4 = *(undefined4 *)(iVar8 + 8);
  FUN_004b1f90(pvVar2,&fStack_18,&fStack_c);
  FUN_004b0720(DAT_00770cb0 + *(int *)(*piVar1 + iVar12 * 4) * 0x994);
  puVar11 = (undefined4 *)(DAT_00770cb0 + 0x6c + *(int *)(*piVar1 + -4 + iVar12 * 4) * 0x994);
  puVar13 = (undefined4 *)(DAT_00770cb0 + 0x6c + *(int *)(*piVar1 + iVar12 * 4) * 0x994);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar13 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  }
  *(undefined4 *)(DAT_00770cb0 + 0xec + *(int *)(*piVar1 + iVar12 * 4) * 0x994) =
       *(undefined4 *)(DAT_00770cb0 + 0xec + *(int *)(*piVar1 + -4 + iVar12 * 4) * 0x994);
  piVar3 = (int *)(*piVar1 + iVar12 * 4);
  puVar11 = (undefined4 *)(DAT_00770cb0 + 0x40 + piVar3[-1] * 0x994);
  iVar10 = *piVar3;
  iVar8 = DAT_00770cb0 + 0x40 + iVar10 * 0x994;
  *(undefined4 *)(DAT_00770cb0 + 0x40 + iVar10 * 0x994) = *puVar11;
  *(undefined4 *)(iVar8 + 4) = puVar11[1];
  *(undefined4 *)(iVar8 + 8) = puVar11[2];
  puVar11 = (undefined4 *)(DAT_00770cb0 + 0x4c + *(int *)(*piVar1 + -4 + iVar12 * 4) * 0x994);
  iVar10 = *(int *)(*piVar1 + iVar12 * 4);
  iVar8 = DAT_00770cb0 + 0x4c + iVar10 * 0x994;
  *(undefined4 *)(DAT_00770cb0 + 0x4c + iVar10 * 0x994) = *puVar11;
  *(undefined4 *)(iVar8 + 4) = puVar11[1];
  *(undefined4 *)(iVar8 + 8) = puVar11[2];
  puVar11 = (undefined4 *)(DAT_00770cb0 + 0x58 + *(int *)(*piVar1 + -4 + iVar12 * 4) * 0x994);
  iVar8 = *(int *)(*piVar1 + iVar12 * 4);
  iVar12 = DAT_00770cb0 + 0x58 + iVar8 * 0x994;
  *(undefined4 *)(DAT_00770cb0 + 0x58 + iVar8 * 0x994) = *puVar11;
  *(undefined4 *)(iVar12 + 4) = puVar11[1];
  *(undefined4 *)(iVar12 + 8) = puVar11[2];
  FUN_004419d0();
  FUN_004dd860(pFVar5);
  FUN_004dd860(pFVar6);
  return;
}


