
/* ==== FUN_00483171 @ 00483171 ==== 
 * signature: undefined __thiscall FUN_00483171(void * this, undefined4 * param_1)
 * body: 00483171-0048317f
 */

void __thiscall FUN_00483171(void *this,undefined4 *param_1)

{
  char cVar1;
  void *pvVar2;
  LPCSTR pCVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_EBX;
  char *pcVar10;
  char *pcVar11;
  float10 fVar12;
  undefined4 uStack_94;
  undefined1 uStack_91;
  int iStack_8c;
  char *apcStack_88 [3];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [12];
  int iStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  undefined1 auStack_60 [12];
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  int iStack_20;
  undefined1 auStack_1c [8];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bdc02;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvStack_64 = this;
  pvVar2 = (void *)FUN_004802b0(this,(int)param_1);
  pCVar3 = (LPCSTR)param_1[1];
  if (pCVar3 == (LPCSTR)0x0) {
    pCVar3 = &DAT_005c9368;
  }
  pvStack_68 = (void *)read_ini_value_setting(pCVar3,s_Length_005ff7cc);
  auStack_78[0] = uStack_91;
  FUN_00402930(auStack_78,'\0');
  uVar8 = 0xffffffff;
  pcVar10 = &DAT_005ff7f0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(auStack_78,(undefined4 *)&DAT_005ff7f0,~uVar8 - 1);
  uStack_4 = 0;
  FUN_00488e40(auStack_1c,(int)param_1,(int)auStack_78);
  uStack_4._0_1_ = 2;
  FUN_00402930(auStack_78,'\x01');
  iStack_8c = FUN_00483e20((int)auStack_1c);
  apcStack_88[0] = (char *)CONCAT31(apcStack_88[0]._1_3_,uStack_91);
  FUN_00402930(apcStack_88,'\0');
  uVar8 = 0xffffffff;
  pcVar10 = &DAT_005ff7d4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(apcStack_88,(undefined4 *)&DAT_005ff7d4,~uVar8 - 1);
  uStack_4._0_1_ = 3;
  FUN_00488e40((undefined1 *)&uStack_3c,(int)param_1,(int)apcStack_88);
  uStack_4._0_1_ = 5;
  FUN_00402930(apcStack_88,'\x01');
  iVar4 = FUN_00485f60(*(void **)((int)this + 4),(int)&uStack_3c);
  auStack_60[0] = uStack_91;
  iStack_40 = iVar4;
  FUN_00402930(auStack_60,'\0');
  uVar8 = 0xffffffff;
  pcVar10 = s_D__A2IV_Game_prog_Hud_IniFiller__005fff48;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(auStack_60,(undefined4 *)s_D__A2IV_Game_prog_Hud_IniFiller__005fff48,~uVar8 - 1);
  uStack_4._0_1_ = 6;
  auStack_78[0] = (undefined1)uStack_3c;
  FUN_00402930(auStack_78,'\0');
  FUN_00409410(auStack_78,&uStack_3c,0,0xffffffff);
  uStack_4._0_1_ = 7;
  puVar5 = FUN_0047a060(auStack_2c,s_Unknown_font_005fff6c,(int)auStack_78);
  uStack_4._0_1_ = 8;
  FUN_00489220(iVar4,puVar5,(int)auStack_60);
  uStack_4._0_1_ = 7;
  FUN_00402930(auStack_2c,'\x01');
  uStack_4._0_1_ = 6;
  FUN_00402930(auStack_78,'\x01');
  uStack_4._0_1_ = 5;
  FUN_00402930(auStack_60,'\x01');
  piVar6 = (int *)FUN_00486450(*(void **)((int)this + 4),pvVar2,param_1,pvStack_68,iVar4,iStack_8c);
  FUN_004812f0(this,piVar6);
  FUN_00480670(piVar6);
  auStack_60[0] = uStack_91;
  FUN_00402930(auStack_60,'\0');
  uVar8 = 0xffffffff;
  pcVar10 = s_Alignment_005ff7e4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(auStack_60,(undefined4 *)s_Alignment_005ff7e4,~uVar8 - 1);
  uStack_4._0_1_ = 9;
  FUN_00488e40((undefined1 *)&uStack_50,(int)param_1,(int)auStack_60);
  uStack_4 = CONCAT31(uStack_4._1_3_,0xb);
  FUN_00402930(auStack_60,'\x01');
  uVar8 = 0xffffffff;
  pcVar10 = &DAT_0076d484;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar8 = FUN_0040fd00(&uStack_50,0,uStack_48,&DAT_0076d484,~uVar8 - 1);
  if (uVar8 != 0) {
    uVar7 = FUN_004840a0(&uStack_50);
    (**(code **)(*piVar6 + 0x40))(uVar7);
  }
  auStack_78[0] = uStack_91;
  FUN_00402930(auStack_78,'\0');
  uVar8 = 0xffffffff;
  pcVar10 = &DAT_005ff7dc;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(auStack_78,(undefined4 *)&DAT_005ff7dc,~uVar8 - 1);
  uStack_4._0_1_ = 0xc;
  puVar5 = FUN_00488e40(auStack_2c,(int)param_1,(int)auStack_78);
  uStack_4 = CONCAT31(uStack_4._1_3_,0xd);
  (**(code **)(*piVar6 + 0x48))(puVar5);
  pcStack_8._0_1_ = 0xc;
  FUN_00402930(auStack_30,'\x01');
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xb);
  FUN_00402930(auStack_7c,'\x01');
  iStack_8c = CONCAT31(iStack_8c._1_3_,(char)((uint)unaff_EBX >> 0x18));
  FUN_00402930(&iStack_8c,'\0');
  uVar8 = 0xffffffff;
  pcVar10 = s_MaxCharWidth_005ff7f8;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 - 1;
  uVar7 = FUN_00402a40(&iStack_8c,uVar8,'\x01');
  if ((char)uVar7 != '\0') {
    pcVar10 = s_MaxCharWidth_005ff7f8;
    pcVar11 = apcStack_88[0];
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar11 = pcVar11 + 1;
    }
    FUN_00402a20(&iStack_8c,uVar8);
    this = pvStack_68;
  }
  pcStack_8._0_1_ = 0xe;
  puVar5 = FUN_00488e40(auStack_30,(int)param_1,(int)&iStack_8c);
  uVar8 = 0xffffffff;
  pcStack_8._0_1_ = 0xf;
  pcVar10 = &DAT_0076d488;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar8 = FUN_0040fd00(puVar5,0,*(uint *)(puVar5 + 8),&DAT_0076d488,~uVar8 - 1);
  pcStack_8._0_1_ = 0xe;
  FUN_00402930(auStack_30,'\x01');
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xb);
  FUN_00402930(&iStack_8c,'\x01');
  if (uVar8 != 0) {
    iStack_8c = CONCAT31(iStack_8c._1_3_,uVar8 != 0);
    FUN_00402930(&iStack_8c,'\0');
    uVar8 = 0xffffffff;
    pcVar10 = s_MaxCharWidth_005ff7f8;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 - 1;
    uVar7 = FUN_00402a40(&iStack_8c,uVar8,'\x01');
    if ((char)uVar7 != '\0') {
      pcVar10 = s_MaxCharWidth_005ff7f8;
      pcVar11 = apcStack_88[0];
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      FUN_00402a20(&iStack_8c,uVar8);
      this = pvStack_68;
    }
    pcStack_8._0_1_ = 0x10;
    fVar12 = FUN_00488ca0((int)param_1,(int)&iStack_8c);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xb);
    FUN_00402930(&iStack_8c,'\x01');
    fVar12 = (float10)(float)fVar12;
  }
  else {
    fVar12 = FUN_0047f4c0(iStack_44);
  }
  (**(code **)(*piVar6 + 0x34))
            ((float)(((float10)iStack_6c * fVar12) / (float10)*(float *)((int)this + 0x18)));
  (**(code **)(*piVar6 + 0x4c))();
  if (iStack_54 != 0) {
    cVar1 = *(char *)(iStack_54 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(iStack_54 + -1));
    }
    else {
      *(char *)(iStack_54 + -1) = cVar1 + -1;
    }
  }
  iStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  if (iStack_40 != 0) {
    cVar1 = *(char *)(iStack_40 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(iStack_40 + -1));
    }
    else {
      *(char *)(iStack_40 + -1) = cVar1 + -1;
    }
  }
  iStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  if (iStack_20 != 0) {
    cVar1 = *(char *)(iStack_20 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_20 + -1) = cVar1 + -1;
      ExceptionList = pvStack_14;
      return;
    }
    FUN_00599079((LPVOID)(iStack_20 + -1));
  }
  ExceptionList = pvStack_14;
  return;
}


