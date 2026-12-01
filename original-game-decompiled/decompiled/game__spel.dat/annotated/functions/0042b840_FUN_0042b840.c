
/* ==== FUN_0042b840 @ 0042b840 ==== 
 * signature: undefined4 __cdecl FUN_0042b840(int param_1)
 * body: 0042b840-0042bcdb
 */

undefined4 __cdecl FUN_0042b840(int param_1)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  uint local_9c;
  float local_98 [4];
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_7c [28];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb5c9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004b51e0(local_7c);
  local_4 = 0;
  iVar8 = param_1 * 0xf0;
  iVar9 = *(int *)(iVar8 + 0x48 + DAT_00770c00);
  FUN_0040db20(iVar9);
  iVar5 = FUN_00427070(&DAT_0062e210,iVar9);
  iVar6 = FUN_00425410(iVar5);
  iVar5 = iVar8 + DAT_00770c00;
  if (*(int *)(iVar8 + 0x48 + DAT_00770c00) == -1) {
    fVar10 = FUN_004aa1d0(0x76d660);
    *(float *)(iVar5 + 0xc0) = (float)(fVar10 * (float10)-100.0 + (float10)*(float *)(iVar5 + 0xc0))
    ;
    pfVar1 = (float *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x54);
    fVar10 = FUN_004aa1d0(0x76d660);
    *pfVar1 = (float)(fVar10 * (float10)*(float *)(iVar8 + 0xc0 + DAT_00770c00) + (float10)*pfVar1);
    piVar2 = (int *)(iVar8 + 0x34 + DAT_00770c00);
    iVar5 = DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9;
    iVar5 = FUN_004b4c50(&DAT_00770000,*piVar2,*(float *)(iVar5 + 0x50),
                         *(undefined4 *)(iVar5 + 0x54),*(float *)(iVar5 + 0x58));
    *piVar2 = iVar5;
    local_9c = *(uint *)(iVar8 + 0x34 + DAT_00770c00);
    iVar5 = DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9;
    FUN_004b3230(&local_9c,1,*(float **)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x54),
                 *(undefined4 *)(iVar5 + 0x58),&local_80,&local_84,&local_88);
    iVar5 = DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9;
    fVar10 = FUN_004b2550(DAT_00770cb0 + local_9c * 0x994,*(float *)(iVar5 + 0x50),
                          *(undefined4 *)(iVar5 + 0x54),*(float *)(iVar5 + 0x58),local_84,local_88);
    iVar5 = iVar8 + DAT_00770c00;
    fVar3 = (float)fVar10;
    if (*(float *)(DAT_00795e80 + *(int *)(iVar5 + 0x24) * 0xa9 + 0x54) <= fVar3 + 5.0) {
      fVar10 = FUN_004aa1d0(0x76d660);
      fVar4 = *(float *)(iVar5 + 0xd0);
      pfVar1 = (float *)(iVar8 + 200 + DAT_00770c00);
      local_98[3] = (float)(fVar10 * (float10)*(float *)(iVar5 + 0xcc));
      *pfVar1 = (float)((float10)*pfVar1 - fVar10 * (float10)*(float *)(iVar5 + 200));
      pfVar1[1] = pfVar1[1] - local_98[3];
      pfVar1[2] = pfVar1[2] - (float)(fVar10 * (float10)fVar4);
    }
    else {
      *(undefined4 *)(iVar5 + 200) = 0x3f800000;
      local_98[2] = 1.0;
      local_98[1] = 1.0;
      local_98[0] = 1.0;
      *(undefined4 *)(iVar5 + 0xcc) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0xd0) = 0x3f800000;
    }
    iVar5 = *(int *)(iVar8 + 0x24 + DAT_00770c00);
    if (*(float *)(DAT_00795e80 + iVar5 + 0x54 + iVar5 * 0xa8) < fVar3) {
      *(float *)(DAT_00795e80 + iVar5 + 0x54 + iVar5 * 0xa8) = fVar3;
      *(float *)(iVar8 + 0xc0 + DAT_00770c00) = -(*(float *)(iVar8 + 0xc0 + DAT_00770c00) * 0.5);
      *(float *)(iVar8 + 0xbc + DAT_00770c00) = *(float *)(iVar8 + 0xbc + DAT_00770c00) * 0.7;
      *(float *)(iVar8 + 0xc4 + DAT_00770c00) = *(float *)(iVar8 + 0xc4 + DAT_00770c00) * 0.7;
    }
  }
  else {
    iVar9 = iVar9 * 0xf0;
    if ((*(int *)(iVar9 + 100 + DAT_00770c00) == 0) || ((float)iVar6 <= *(float *)(iVar5 + 0x58))) {
      FUN_0042ab30(param_1);
    }
    else {
      iVar6 = *(int *)(iVar5 + 0x24) * 0xa9 + DAT_00795e80;
      puVar7 = (undefined4 *)
               FUN_004bdee0(local_98,(float *)(DAT_00795e80 + *(int *)(iVar5 + 0x24) * 0xa9 + 0x50),
                            *(int *)(iVar9 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80 + 0x10);
      *(undefined4 *)(iVar6 + 0x50) = *puVar7;
      *(undefined4 *)(iVar6 + 0x54) = puVar7[1];
      *(undefined4 *)(iVar6 + 0x58) = puVar7[2];
      iVar5 = *(int *)(iVar8 + 0x24 + DAT_00770c00);
      iVar6 = *(int *)(iVar9 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80;
      pfVar1 = (float *)(DAT_00795e80 + iVar5 + 0x50 + iVar5 * 0xa8);
      *pfVar1 = *(float *)(iVar6 + 0x50) + *(float *)(DAT_00795e80 + iVar5 + 0x50 + iVar5 * 0xa8);
      pfVar1[1] = *(float *)(iVar6 + 0x54) + pfVar1[1];
      pfVar1[2] = *(float *)(iVar6 + 0x58) + pfVar1[2];
      *(float *)(iVar8 + 0xc4 + DAT_00770c00) = *(float *)(iVar9 + 0xc4 + DAT_00770c00) * 0.5;
      *(float *)(iVar8 + 0xbc + DAT_00770c00) = *(float *)(iVar9 + 0xbc + DAT_00770c00) * 5.0;
      *(undefined4 *)(iVar8 + 0xc0 + DAT_00770c00) = 0;
      *(undefined4 *)(iVar8 + 0x48 + DAT_00770c00) = 0xffffffff;
    }
  }
  local_4 = 0xffffffff;
  FUN_004b5200();
  ExceptionList = local_c;
  return 1;
}


