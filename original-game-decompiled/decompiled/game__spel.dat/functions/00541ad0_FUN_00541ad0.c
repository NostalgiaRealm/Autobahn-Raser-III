
/* ==== FUN_00541ad0 @ 00541ad0 ==== 
 * signature: undefined __fastcall FUN_00541ad0(int param_1)
 * body: 00541ad0-00541ea3
 */

void __fastcall FUN_00541ad0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  double *pdVar6;
  int local_b0;
  int local_9c;
  float local_98 [4];
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48 [4];
  float local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    fVar1 = 0.0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_50 = 0.0;
    local_98[0] = 0.0;
    local_98[1] = 0.0;
    local_98[2] = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_60 = 0.0;
    local_9c = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + local_9c * 4);
        fVar1 = *(float *)(iVar3 + 0x20) + fVar1;
        FUN_005373f0(&local_58,&local_58,(float *)(iVar3 + 0xa4),(double)*(float *)(iVar3 + 0x20));
        local_38[0] = 0.0;
        local_38[1] = 0.0;
        local_38[2] = 0.0;
        pfVar5 = (float *)(iVar3 + 0x14);
        pdVar6 = (double *)(iVar3 + 0x168);
        local_b0 = 3;
        do {
          local_18 = (float)pdVar6[-8];
          local_14 = (float)pdVar6[-4];
          local_10 = (float)*pdVar6;
          FUN_005326b0((void *)(*(int *)(param_1 + 0x28) + 0x128),&local_18,&local_78);
          FUN_005373f0(&local_68,&local_68,&local_78,(double)(pfVar5[0x20] * *pfVar5));
          local_70 = local_70 * local_70;
          local_78 = local_78 * local_78;
          local_74 = local_74 * local_74;
          FUN_005373f0(local_38,local_38,&local_78,(double)(*pfVar5 * *pfVar5));
          pfVar5 = pfVar5 + 1;
          pdVar6 = pdVar6 + 1;
          local_b0 = local_b0 + -1;
        } while (local_b0 != 0);
        FUN_0052fa30(local_38);
        FUN_0053f040(local_98,local_98,local_38);
        FUN_00532250((void *)(*(int *)(param_1 + 0x28) + 0x128),(double *)(iVar3 + 0x188),&local_88)
        ;
        FUN_005326b0((void *)(*(int *)(param_1 + 0x28) + 0x128),(float *)(iVar3 + 0xa4),&local_28);
        local_48[0] = local_20 * local_84 - local_80 * local_24;
        local_48[1] = local_80 * local_28 - local_20 * local_88;
        local_48[2] = local_24 * local_88 - local_84 * local_28;
        FUN_005373f0(&local_68,&local_68,local_48,(double)*(float *)(iVar3 + 0x20));
        local_98[0] = SQRT(local_80 * local_80 + local_84 * local_84) * *(float *)(iVar3 + 0x20) +
                      local_98[0];
        local_9c = local_9c + 1;
        local_98[1] = SQRT(local_88 * local_88 + local_80 * local_80) * *(float *)(iVar3 + 0x20) +
                      local_98[1];
        local_98[2] = SQRT(local_88 * local_88 + local_84 * local_84) * *(float *)(iVar3 + 0x20) +
                      local_98[2];
      } while (local_9c < *(int *)(param_1 + 0x18));
    }
    fVar2 = 1.0 / fVar1;
    iVar3 = *(int *)(param_1 + 0x28);
    *(float *)(iVar3 + 0xa4) = local_58 * fVar2;
    *(float *)(iVar3 + 0xa8) = local_54 * fVar2;
    *(float *)(iVar3 + 0xac) = local_50 * fVar2;
    iVar3 = 0;
    do {
      iVar4 = iVar3 + 4;
      *(float *)((int)local_48 + iVar3) = 1.0 / *(float *)((int)local_98 + iVar3);
      iVar3 = iVar4;
    } while (iVar4 < 0xc);
    iVar3 = *(int *)(param_1 + 0x28);
    *(float *)(iVar3 + 0x14) = local_98[0];
    *(float *)(iVar3 + 0x18) = local_98[1];
    *(float *)(iVar3 + 0x1c) = local_98[2];
    *(float *)(iVar3 + 0x20) = fVar1;
    iVar3 = *(int *)(param_1 + 0x28);
    *(float *)(iVar3 + 0x94) = local_48[0] * local_68;
    *(float *)(iVar3 + 0x98) = local_48[1] * local_64;
    *(float *)(iVar3 + 0x9c) = local_48[2] * local_60;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar3 + 0x94) = 0;
  *(undefined4 *)(iVar3 + 0x98) = 0;
  *(undefined4 *)(iVar3 + 0x9c) = 0;
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar3 + 0xa4) = 0;
  *(undefined4 *)(iVar3 + 0xa8) = 0;
  *(undefined4 *)(iVar3 + 0xac) = 0;
  return;
}


