
/* ==== FUN_00494ea0 @ 00494ea0 ==== 
 * signature: undefined __thiscall FUN_00494ea0(void * this)
 * body: 00494ea0-00494ed5;00494ed9-00494f61;004952a1-004952b2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00494ed6-00494ed8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00494ea0(void *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  float fVar11;
  char *pcVar12;
  char *pcVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  longlong lVar15;
  undefined1 uStack_65;
  float fStack_64;
  float fStack_50;
  char *pcStack_4c;
  void *pvStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  char *pcStack_30;
  float fStack_2c;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float fStack_18;
  float fStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bf3aa;
  pvStack_c = ExceptionList;
  if (*(int *)((int)this + 4) == 0) {
    ExceptionList = &pvStack_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Element_not_initted_yet__006024e0);
  }
  if (*(int *)((int)this + 0x5c) == 0) {
    fStack_64 = 1.2;
  }
  else {
    fStack_64 = 0.6;
  }
  ExceptionList = &pvStack_c;
  fVar14 = FUN_004aa1d0(0x76d660);
  fVar14 = fVar14 + (float10)*(float *)((int)this + 0x60);
  *(float *)((int)this + 0x60) = (float)fVar14;
  if (fVar14 < (float10)0.0) {
    ExceptionList = pvStack_c;
    return;
  }
  if ((float10)fStack_64 <= fVar14) {
    FUN_0047c560(*(void **)((int)this + 4),(undefined4 *)((int)this + 0x30));
    fStack_34 = 0.0;
    pcStack_30 = (char *)0x0;
    fStack_2c = 0.0;
    FUN_0047c5a0(*(void **)((int)this + 4),&fStack_34);
    ExceptionList = pvStack_c;
    return;
  }
  fVar14 = FUN_004aa1d0(0x76d660);
  fVar11 = (float)((float10)fStack_64 / fVar14);
  fVar1 = *(float *)((int)this + 0x34);
  fVar2 = *(float *)((int)this + 0x28);
  fVar3 = *(float *)((int)this + 0x30);
  fVar4 = *(float *)((int)this + 0x24);
  *(float *)((int)this + 100) = (_DAT_0060804c * 0.25) / fVar11 + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = (_DAT_0060804c * 0.5) / fVar11 + *(float *)((int)this + 0x68);
  lVar15 = __ftol();
  iVar7 = DAT_007962e0;
  uVar10 = DAT_00608050;
  fVar5 = *(float *)(DAT_007962e0 + ((uint)lVar15 & DAT_00608050) * 4);
  pcStack_4c = (char *)((fVar1 - fVar2) * fVar5);
  fStack_50 = (fVar3 - fVar4) * fVar5;
  pvStack_48 = (void *)(float)(extraout_ST0 * (float10)fVar5);
  fStack_34 = fStack_50;
  pcStack_30 = pcStack_4c;
  fStack_2c = (float)pvStack_48;
  lVar15 = __ftol();
  pvStack_48 = (void *)(*(float *)(iVar7 + ((uint)lVar15 & uVar10) * 4) * 0.4 +
                       *(float *)((int)this + 0x2c));
  pcStack_4c = (char *)((float)pcStack_30 + *(float *)((int)this + 0x28));
  fStack_50 = fStack_34 + *(float *)((int)this + 0x24);
  *(float *)((int)this + 0x18) = fStack_50;
  *(char **)((int)this + 0x1c) = pcStack_4c;
  *(void **)((int)this + 0x20) = pvStack_48;
  FUN_0047c560(*(void **)((int)this + 4),(float *)((int)this + 0x18));
  if (*(int *)((int)this + 0x5c) == 0) {
    puVar8 = (undefined4 *)FUN_0047c550(*(int *)((int)this + 4));
    uStack_40 = *puVar8;
    uStack_3c = puVar8[1];
    fStack_38 = (_DAT_0060804c + _DAT_0060804c) / fVar11 + (float)puVar8[2];
    FUN_0047c5a0(*(void **)((int)this + 4),&uStack_40);
    lVar15 = __ftol();
    local_1c = 0x3f800000;
    local_24 = *(float *)(DAT_007962e0 + ((uint)lVar15 & DAT_00608050) * 4) * 0.3 + 1.0;
    local_20 = local_24;
    (**(code **)(**(int **)((int)this + 4) + 0x24))(&local_24);
  }
  fStack_50 = (float)CONCAT31(fStack_50._1_3_,uStack_65);
  FUN_00402930(&fStack_50,'\0');
  uVar10 = 0xffffffff;
  pcVar12 = s_D__A2IV_Game_prog_Ovl_Portraits__00602504;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar6 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar6 != '\0');
  fVar11 = (float)(~uVar10 - 1);
  uVar9 = FUN_00402a40(&fStack_50,(uint)fVar11,'\x01');
  if ((char)uVar9 != '\0') {
    pcVar12 = s_D__A2IV_Game_prog_Ovl_Portraits__00602504;
    pcVar13 = pcStack_4c;
    for (uVar10 = (uint)fVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = (uint)fVar11 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar13 = pcVar13 + 1;
    }
    pcStack_4c[(int)fVar11] = '\0';
    pvStack_48 = (void *)fVar11;
  }
  fStack_34 = (float)CONCAT31(fStack_34._1_3_,uStack_65);
  iStack_4 = 0;
  FUN_00402930(&fStack_34,'\0');
  uVar10 = 0xffffffff;
  pcVar12 = s_m_FinStrElement_not_initialised_00602528;
  do {
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    cVar6 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar6 != '\0');
  fVar11 = (float)(~uVar10 - 1);
  uVar9 = FUN_00402a40(&fStack_34,(uint)fVar11,'\x01');
  if ((char)uVar9 != '\0') {
    pcVar12 = s_m_FinStrElement_not_initialised_00602528;
    pcVar13 = pcStack_30;
    for (uVar10 = (uint)fVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = (uint)fVar11 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar13 = pcVar13 + 1;
    }
    pcStack_30[(int)fVar11] = '\0';
    fStack_2c = fVar11;
  }
  iStack_4._0_1_ = 1;
  FUN_00489220(*(int *)((int)this + 8),(undefined1 *)&fStack_34,(int)&fStack_50);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_00402930(&fStack_34,'\x01');
  iStack_4 = 0xffffffff;
  if (pcStack_4c != (char *)0x0) {
    cVar6 = pcStack_4c[-1];
    if ((cVar6 == '\0') || (cVar6 == -1)) {
      FUN_00599079(pcStack_4c + -1);
    }
    else {
      pcStack_4c[-1] = cVar6 + -1;
    }
  }
  pcStack_30 = (char *)(*(float *)((int)this + 0x4c) - *(float *)((int)this + 0x40));
  lVar15 = __ftol();
  fVar11 = *(float *)(DAT_007962e0 + ((uint)lVar15 & DAT_00608050) * 4);
  pcStack_30 = (char *)((float)pcStack_30 * fVar11);
  fStack_50 = (float)(extraout_ST0_00 * (float10)fVar11 + (float10)*(float *)((int)this + 0x3c));
  pcStack_4c = (char *)((float)pcStack_30 + *(float *)((int)this + 0x40));
  pvStack_48 = *(void **)((int)this + 0x44);
  fStack_18 = fStack_50;
  fStack_14 = (float)pcStack_4c;
  pvStack_10 = pvStack_48;
  (**(code **)(**(int **)((int)this + 8) + 0x20))(1);
  FUN_0047c560(*(void **)((int)this + 8),&local_1c);
  ExceptionList = pvStack_10;
  return;
}


