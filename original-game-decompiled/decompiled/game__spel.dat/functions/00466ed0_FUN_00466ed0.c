
/* ==== FUN_00466ed0 @ 00466ed0 ==== 
 * signature: undefined4 __cdecl FUN_00466ed0(undefined4 * param_1)
 * body: 00466ed0-00466f08;00466f0c-004672d7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00466f09-00466f0b
 */

undefined4 __cdecl FUN_00466ed0(undefined4 *param_1)

{
  char cVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  longlong lVar10;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  char *local_18;
  float local_14;
  void *local_c;
  code *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = FUN_005bbf1a;
  local_c = ExceptionList;
  if (DAT_0062d858 == 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__No_traffic_types_availab_005fcaa0);
  }
  iVar8 = param_1[4];
  ExceptionList = &local_c;
  FUN_00451010(iVar8,1);
  if ((int)param_1[2] < param_1[1] + -2) {
    pfVar2 = (float *)FUN_00464a70(&local_1c,param_1[6],param_1[1],param_1[2],(float)param_1[3],
                                   param_1[8]);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    pfVar2 = (float *)FUN_00464a70(&fStack_34,param_1[6],param_1[1],param_1[2] + 1,(float)param_1[3]
                                   ,param_1[8]);
    local_1c = *pfVar2;
    local_18 = (char *)pfVar2[1];
    local_14 = pfVar2[2];
  }
  iVar6 = param_1[2];
  param_1[2] = iVar6 + 1;
  if (iVar6 + 1 < param_1[1] + -2) {
    fStack_40 = local_1c - local_28;
    fStack_3c = (float)local_18 - local_24;
    iVar8 = iVar8 * 0xf0;
    fStack_38 = local_14 - local_20;
    iVar6 = *(int *)(iVar8 + 0x24 + DAT_00770c00);
    fStack_34 = fStack_40;
    local_30 = fStack_3c;
    local_2c = fStack_38;
    pfVar2 = (float *)FUN_00467850(&local_1c,&fStack_40,
                                   SQRT(fStack_40 * fStack_40 +
                                        fStack_3c * fStack_3c + fStack_38 * fStack_38));
    fStack_40 = *pfVar2;
    local_30 = 0.0;
    fStack_3c = pfVar2[1];
    local_2c = -fStack_40;
    fStack_38 = pfVar2[2];
    local_1c = fStack_3c * local_2c;
    local_18 = (char *)(fStack_38 * fStack_38 - local_2c * fStack_40);
    iVar6 = iVar6 * 0xa9;
    local_14 = -(fStack_3c * fStack_38);
    fStack_34 = fStack_38;
    FUN_004bdae0((undefined4 *)(iVar6 + 0x10 + DAT_00795e80),fStack_38,0,local_2c);
    FUN_004bdb00(iVar6 + 0x10 + DAT_00795e80,local_1c,local_18,local_14);
    FUN_004bdb20(iVar6 + 0x10 + DAT_00795e80,fStack_40,fStack_3c,fStack_38);
    *(float *)(iVar6 + 0x40 + DAT_00795e80) = local_28;
    *(float *)(iVar6 + 0x44 + DAT_00795e80) = local_24;
    *(float *)(iVar6 + 0x48 + DAT_00795e80) = local_20;
    iVar8 = iVar8 + DAT_00770c00;
    iVar6 = FUN_004b4c50(&DAT_00770000,DAT_0075682c,local_28,local_24,local_20);
    *(int *)(iVar8 + 0x34) = iVar6;
  }
  else if (param_1[7] != 0) {
    uVar3 = FUN_005a7c65();
    iVar8 = (int)uVar3 % DAT_0062d858;
    local_1c = (float)CONCAT31(local_1c._1_3_,param_1._0_1_);
    FUN_00402930(&local_1c,'\0');
    uVar3 = 0xffffffff;
    pcVar5 = (char *)(&DAT_0062d44c + iVar8 * 10);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar4 = FUN_00402a40(&local_1c,uVar3,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar5 = (char *)(&DAT_0062d44c + iVar8 * 10);
      pcVar9 = local_18;
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar9 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00402a20(&local_1c,uVar3);
    }
    local_4 = 0;
    iVar8 = FUN_00424760(&DAT_0062e208,(int)&local_1c);
    pcVar5 = *(char **)(iVar8 + 0x14);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_005c9368;
    }
    iVar8 = FUN_004c3d80(&DAT_0076cee0,pcVar5);
    *(int *)(DAT_00795e80 + *(int *)(param_1[4] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 4) = iVar8;
    FUN_005a7c65();
    FUN_004aa1d0(0x76d660);
    lVar10 = __ftol();
    param_1[1] = (int)lVar10;
    FUN_00464a10((int)param_1);
    param_1[2] = 0;
    local_4 = 0xffffffff;
    FUN_00402930(&local_1c,'\x01');
  }
  if ((*(int *)(&DAT_00764cbc + param_1[6] * 0x340) != 0) &&
     (*(int *)(&DAT_00764cbc + param_1[6] * 0x340) == DAT_0075682c)) {
    *param_1 = 0;
    ExceptionList = local_c;
    return 1;
  }
  ExceptionList = local_c;
  return 0;
}


