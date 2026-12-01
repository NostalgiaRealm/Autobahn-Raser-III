
/* ==== FUN_0044ef40 @ 0044ef40 ==== 
 * signature: undefined4 __cdecl FUN_0044ef40(void * param_1)
 * body: 0044ef40-0044f5a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0044ef40(void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float10 fVar16;
  longlong lVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 local_94 [4];
  char *local_90;
  undefined4 local_8c;
  uint local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 auStack_78 [4];
  undefined4 *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58 [3];
  undefined4 local_4c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb94d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = FUN_00419530((int)param_1);
  if ((char)uVar3 == '\x01') {
    fVar15 = FUN_004aa1d0(0x76d660);
    fVar16 = (float10)_DAT_007567f4;
    _DAT_007567f4 = (float)(fVar15 + fVar16);
    if ((float10)0.25 < fVar15 + fVar16) {
      FUN_004d9360((byte *)s_The_player_has_been_corrected__005f7a08);
      FUN_0040e5f0((int)param_1,*(undefined4 **)((int)param_1 * 0xf0 + 0x34 + DAT_00770c00),'\0');
    }
  }
  else {
    _DAT_007567f4 = 0.0;
  }
  iVar12 = (int)param_1 * 0xf0;
  _DAT_0071dce0 = _DAT_0071dce0 + *(float *)(iVar12 + 0xc4 + DAT_00770c00);
  puVar11 = (undefined4 *)(iVar12 + 0xbc + DAT_00770c00);
  _DAT_0075683c = *puVar11;
  _DAT_00756840 = puVar11[1];
  _DAT_00756844 = puVar11[2];
  iVar5 = *(int *)(iVar12 + 0x34 + DAT_00770c00);
  iVar2 = *(int *)(iVar12 + 0x38 + DAT_00770c00);
  if (iVar5 != iVar2) {
    iVar4 = FUN_0040e340(iVar5,iVar2);
    iVar5 = *(int *)(iVar12 + 0x38 + DAT_00770c00);
    iVar2 = *(int *)(iVar12 + 0x34 + DAT_00770c00);
    if (iVar4 == 1) {
      iVar5 = FUN_004aaeb0(iVar2,iVar5);
      DAT_00756864 = DAT_00756864 + iVar5;
    }
    else {
      iVar5 = FUN_004aaeb0(iVar2,iVar5);
      DAT_00756864 = DAT_00756864 - iVar5;
    }
  }
  iVar5 = DAT_00770c00;
  lVar17 = __ftol();
  DAT_00756814 = (undefined4)lVar17;
  DAT_0075682c = *(undefined4 *)(iVar12 + 0x34 + iVar5);
  iVar2 = *(int *)(iVar12 + 0x24 + iVar5);
  iVar5 = DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8;
  _DAT_00756830 = *(undefined4 *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8);
  _DAT_00756834 = *(undefined4 *)(iVar5 + 4);
  _DAT_00756838 = *(undefined4 *)(iVar5 + 8);
  FUN_0044ec60();
  if (DAT_00756650 == 0) {
    FUN_00450670();
  }
  pvVar7 = *(void **)(DAT_00756808 * 0xf0 + 0x10 + DAT_00770c00);
  pfVar6 = (float *)FUN_004a4ad0(pvVar7,&local_84);
  local_64 = *pfVar6;
  local_60 = pfVar6[1];
  local_5c = pfVar6[2];
  iVar5 = FUN_004be370(local_4c,(undefined4 *)
                                (DAT_00795e80 +
                                 *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10))
  ;
  pfVar6 = (float *)FUN_004bdee0(local_58,&local_64,iVar5);
  local_84 = *pfVar6;
  uVar3 = *(undefined4 *)((int)pvVar7 + 0xe4);
  local_80 = pfVar6[1];
  local_7c = pfVar6[2];
  lVar17 = __ftol();
  iVar5 = (int)lVar17;
  FUN_004a5ee0((int)pvVar7);
  lVar17 = __ftol();
  FUN_0042f4f0(&DAT_00756770,uVar3,(int)lVar17,iVar5);
  fVar16 = FUN_004a5ba0((int)pvVar7,2);
  local_68 = (float)fVar16;
  FUN_004a5b60((int)pvVar7,2);
  lVar17 = __ftol();
  FUN_004030a0(&DAT_0075686c,(int)lVar17);
  FUN_004aacf0((int)param_1);
  FUN_00412970();
  FUN_00435860(DAT_00756808);
  if (DAT_0075684c == 0) {
    FUN_004030d0(&DAT_0075686c,0);
    FUN_004030a0(&DAT_0075686c,0);
    *(undefined4 *)(DAT_00756808 * 0xf0 + 0xbc + DAT_00770c00) = 0;
    *(undefined4 *)(DAT_00756808 * 0xf0 + 0xc0 + DAT_00770c00) = 0;
    *(undefined4 *)(DAT_00756808 * 0xf0 + 0xc4 + DAT_00770c00) = 0;
    *(undefined4 *)(DAT_00756808 * 0xf0 + 0xcc + DAT_00770c00) = 0;
    ExceptionList = local_c;
    return 1;
  }
  if (DAT_00756670 == 0) {
    ExceptionList = local_c;
    return 1;
  }
  pvVar7 = param_1;
  this = (void *)FUN_0046a630();
  FUN_004703a0(this,pvVar7);
  iVar2 = *(int *)(iVar12 + 0x24 + DAT_00770c00);
  iVar5 = DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8;
  local_84 = *(float *)(DAT_00795e80 + iVar2 + 0x74 + iVar2 * 0xa8);
  local_80 = *(float *)(iVar5 + 4);
  local_7c = *(float *)(iVar5 + 8);
  __ftol();
  FUN_00445bd0();
  if (((DAT_00756650 == 3) || (DAT_00756650 == 6)) || (DAT_00756650 == 8)) {
    FUN_00402ef0(&DAT_0075686c,0.0);
    FUN_00402e90(&DAT_0075686c,0.0);
    FUN_00403150(&DAT_0075686c,0);
  }
  FUN_00427ca0(param_1,(float *)&DAT_0075686c);
  fVar16 = FUN_004aa1d0(0x76d660);
  uVar8 = 0xffffffff;
  pcVar10 = s_Keyboard0_005f7a28;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar9 = ~uVar8 - 1;
  _DAT_00756868 = (float)(fVar16 + (float10)_DAT_00756868);
  local_90 = (char *)0x0;
  local_8c = 0;
  local_88 = 0;
  uVar8 = FUN_00409610();
  if (uVar8 < uVar9) {
    FUN_00598ef4();
  }
  if (((local_90 == (char *)0x0) || (cVar1 = local_90[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar9 == 0) {
      FUN_00402930(local_94,'\x01');
      goto LAB_0044f479;
    }
    if ((0x1f < local_88) || (local_88 < uVar9)) {
      FUN_00402930(local_94,'\x01');
      goto LAB_0044f44c;
    }
  }
  else {
    if (uVar9 == 0) {
      local_90[-1] = cVar1 + -1;
      FUN_00402930(local_94,'\0');
      goto LAB_0044f479;
    }
LAB_0044f44c:
    FUN_00402b60(uVar9);
  }
  pcVar10 = s_Keyboard0_005f7a28;
  pcVar13 = local_90;
  for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar8 = uVar9 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar13 = pcVar13 + 1;
  }
  FUN_00402a20(local_94,uVar9);
LAB_0044f479:
  uVar8 = 0xffffffff;
  pcVar10 = &DAT_005f7a34;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8 - 1;
  uStack_4 = 0;
  puStack_74 = (undefined4 *)0x0;
  uStack_70 = 0;
  uStack_6c = 0;
  uVar3 = FUN_00402a40(auStack_78,uVar8,'\x01');
  if ((char)uVar3 != '\0') {
    puVar11 = (undefined4 *)&DAT_005f7a34;
    puVar14 = puStack_74;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar14 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar14 = puVar14 + 1;
    }
    for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)puVar14 = *(undefined1 *)puVar11;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
    *(undefined1 *)((int)puStack_74 + uVar8) = 0;
    uStack_70 = uVar8;
  }
  puVar19 = local_94;
  puVar18 = auStack_78;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  pvVar7 = (void *)FUN_0051b050();
  iVar5 = FUN_0051cc50(pvVar7,(int)puVar18,(float)puVar19);
  if (puStack_74 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)puStack_74 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)((int)puStack_74 + -1));
    }
    else {
      *(char *)((int)puStack_74 + -1) = cVar1 + -1;
    }
  }
  puStack_74 = (undefined4 *)0x0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_4 = 0xffffffff;
  if (local_90 != (char *)0x0) {
    cVar1 = local_90[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_90 + -1);
    }
    else {
      local_90[-1] = cVar1 + -1;
    }
  }
  local_90 = (char *)0x0;
  local_8c = 0;
  local_88 = 0;
  if ((char)iVar5 != '\0') {
    FUN_0041bf50(&DAT_0062dec8,9,DAT_00756808,-1);
  }
  ExceptionList = local_c;
  return 1;
}


