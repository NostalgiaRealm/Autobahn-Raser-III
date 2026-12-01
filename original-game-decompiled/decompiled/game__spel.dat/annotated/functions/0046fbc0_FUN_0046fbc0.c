
/* ==== FUN_0046fbc0 @ 0046fbc0 ==== 
 * signature: undefined __fastcall FUN_0046fbc0(int param_1)
 * body: 0046fbc0-0046ffe8
 */

void __fastcall FUN_0046fbc0(int param_1)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 uVar16;
  float *pfVar17;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc385;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004aa1d0(0x76d660);
  FUN_004aa1d0(0x76d660);
  fVar10 = FUN_004aa1d0(0x76d660);
  iVar6 = param_1 + 0x14;
  fVar14 = (float)(fVar10 + fVar10);
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051cd10(pvVar2,iVar6);
  puVar7 = (undefined4 *)PTR_s_CarLeft_005fd588;
  FUN_00402930(local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar9 = (char *)puVar7;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar8 = local_18;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_00402a20(local_1c,uVar4);
  }
  uVar16 = 1;
  puVar12 = local_1c;
  local_4 = 0;
  fVar13 = fVar14;
  fVar15 = fVar14;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051c460(pvVar2,(int)puVar12,fVar13,fVar15,uVar16);
  local_4 = 0xffffffff;
  FUN_00402930(local_1c,'\x01');
  puVar7 = (undefined4 *)PTR_DAT_005fd58c;
  FUN_00402930(local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar9 = (char *)puVar7;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar8 = local_18;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_00402a20(local_1c,uVar4);
  }
  uVar16 = 1;
  puVar12 = local_1c;
  local_4 = 1;
  fVar13 = fVar14;
  pvVar2 = (void *)FUN_0051b050();
  FUN_0051c460(pvVar2,(int)puVar12,fVar14,fVar13,uVar16);
  local_4 = 0xffffffff;
  FUN_00402930(local_1c,'\x01');
  puVar7 = (undefined4 *)PTR_s_CarForward_005fd590;
  FUN_00402930(local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar9 = (char *)puVar7;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar8 = local_18;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_00402a20(local_1c,uVar4);
  }
  puVar12 = local_1c;
  pfVar17 = (float *)0x0;
  local_4 = 2;
  pvVar2 = (void *)FUN_0051b050();
  fVar10 = FUN_0051c280(pvVar2,(int)puVar12,pfVar17);
  local_4 = 0xffffffff;
  FUN_00402930(local_1c,'\x01');
  iVar6 = FUN_0046f930((float10)0.5 < fVar10);
  FUN_00402ef0(&DAT_0075686c,(float)iVar6);
  puVar7 = (undefined4 *)PTR_s_CarBackward_005fd594;
  FUN_00402930(local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar9 = (char *)puVar7;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar8 = local_18;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_00402a20(local_1c,uVar4);
  }
  puVar12 = local_1c;
  pfVar17 = (float *)0x0;
  local_4 = 3;
  pvVar2 = (void *)FUN_0051b050();
  fVar10 = FUN_0051c280(pvVar2,(int)puVar12,pfVar17);
  local_4 = 0xffffffff;
  FUN_00402930(local_1c,'\x01');
  iVar6 = FUN_0046f970((float10)0.5 < fVar10);
  FUN_00402e90(&DAT_0075686c,(float)iVar6);
  puVar7 = (undefined4 *)PTR_s_CarLeft_005fd588;
  FUN_00402930(local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar9 = (char *)puVar7;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar8 = local_18;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(undefined1 *)((int)local_18 + uVar4) = 0;
    local_14 = uVar4;
  }
  puVar12 = local_1c;
  pfVar17 = (float *)0x0;
  local_4 = 4;
  pvVar2 = (void *)FUN_0051b050();
  fVar10 = FUN_0051c280(pvVar2,(int)puVar12,pfVar17);
  local_4 = 0xffffffff;
  FUN_00402930(local_1c,'\x01');
  uVar4 = 0xffffffff;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  pcVar9 = PTR_DAT_005fd58c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)PTR_DAT_005fd58c,~uVar4 - 1);
  puVar12 = local_2c;
  pfVar17 = (float *)0x0;
  local_4 = 5;
  pvVar2 = (void *)FUN_0051b050();
  fVar11 = FUN_0051c280(pvVar2,(int)puVar12,pfVar17);
  local_4 = 0xffffffff;
  if (local_28 != 0) {
    cVar1 = *(char *)(local_28 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_28 + -1));
    }
    else {
      *(char *)(local_28 + -1) = cVar1 + -1;
    }
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_00402e30(&DAT_0075686c,((float)fVar10 * -200.0 + (float)fVar11 * 200.0) * 0.5);
  ExceptionList = local_c;
  return;
}


