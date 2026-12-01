
/* ==== FUN_0054d460 @ 0054d460 ==== 
 * signature: undefined __thiscall FUN_0054d460(void * this, double * param_1)
 * body: 0054d460-0054da6d
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0054d460(void *this,double *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  float unaff_EBX;
  int iVar9;
  float *pfVar10;
  void *this_00;
  int iVar11;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  int iStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  double local_1bc;
  float *pfStack_1b0;
  float *pfStack_1ac;
  undefined8 uStack_1a8;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  int aiStack_194 [4];
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined4 uStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined4 uStack_158;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  undefined4 local_140 [3];
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int aiStack_104 [4];
  float afStack_f4 [4];
  float afStack_e4 [4];
  float afStack_d4 [4];
  float afStack_c4 [4];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  double adStack_9c [12];
  double dStack_3c;
  double dStack_34;
  double dStack_2c;
  
  local_1bc = (double)CONCAT44(local_1bc._4_4_,*(undefined4 *)(param_1 + 2));
  (**(code **)**(undefined4 **)(*(int *)((int)this + 4) + 0x6c))
            (*(undefined4 *)(param_1 + 2),*(undefined4 *)((int)this + 8),aiStack_194 + 1,local_140);
  if (*(float *)((int)this + 0x20) < *(float *)((int)this + 0x1c)) {
    fVar1 = *(float *)((int)this + 0x20) / *(float *)((int)this + 0x1c);
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) * fVar1;
    *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * fVar1;
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * fVar1;
  }
  fStack_1dc = fStack_150;
  fStack_1d8 = fStack_14c;
  pfVar10 = (float *)((int)this + 0xc);
  fStack_1d4 = fStack_148;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x1c) = 0;
  pfStack_1ac = pfVar10;
  FUN_0053f040(&fStack_1dc,&fStack_1dc,pfVar10);
  iVar11 = *(int *)((int)this + 8);
  fStack_a4 = fStack_1d8 - *(float *)(iVar11 + 0xa8);
  fStack_a0 = fStack_1d4 - *(float *)(iVar11 + 0xac);
  uStack_1a8 = (double)fStack_a0;
  fStack_a8 = fStack_1dc - *(float *)(iVar11 + 0xa4);
  puVar6 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0x10))(iVar11);
  iVar11 = 0;
  pfStack_1ac = (float *)(uint)*(ushort *)(*(int *)((int)this + 8) + 0x4e);
  if (pfStack_1ac != (float *)0x0) {
    iVar9 = 0;
    do {
      iVar8 = *(int *)(iVar9 + *(int *)((int)this + 0x24));
      if (*(int *)(iVar8 + 0x40) == 0) {
        puVar7 = FUN_00537840(*(void **)(*(int *)(iVar8 + 0x18) + 0xa4),iVar8);
        *(undefined4 **)(iVar8 + 0x40) = puVar7;
      }
      if ((*(int *)(iVar8 + 0x80) * 0x1000000 < 0x8000000) &&
         (**(int **)(iVar8 + 0x40) < *(int *)(*(int *)(iVar8 + 0x18) + 0x138))) {
        FUN_00537950(*(int **)(iVar8 + 0x40));
      }
      this_00 = *(void **)(iVar8 + 0x40);
      FUN_00537db0(this_00,&fStack_ac,(float *)&stack0xfffffe10);
      FUN_00537db0(this_00,(float *)((int)&uStack_1a8 + 4),&fStack_1cc);
      FUN_00402d50(adStack_9c,0x20,3,FUN_004a4e30);
      FUN_00525590(*(void **)(iVar9 + *(int *)((int)this + 0x24)),adStack_9c);
      iVar8 = *(int *)((int)this + 8);
      uStack_144 = 0xc;
      local_140[0] = 0;
      uStack_118 = 0;
      uStack_108 = 0;
      fStack_1c0 = uStack_1a8._4_4_ * (float)dStack_3c +
                   fStack_19c * (float)dStack_2c + fStack_1a0 * (float)dStack_34 + fStack_198;
      fStack_134 = fStack_1cc;
      fStack_130 = fStack_1c8;
      fStack_12c = fStack_1c4;
      uStack_110 = *(undefined4 *)(iVar8 + 0x98);
      uStack_10c = *(undefined4 *)(iVar8 + 0x9c);
      uStack_114 = *(undefined4 *)(iVar8 + 0x94);
      fStack_16c = (float)puVar6[0xe];
      fStack_174 = unaff_EBX * fStack_16c;
      aiStack_194[0] = 0xc;
      aiStack_194[1] = 0;
      uStack_168 = 0;
      uStack_158 = 0;
      fStack_170 = fStack_1ec * fStack_16c;
      fStack_16c = fStack_1e8 * fStack_16c;
      fStack_17c = (float)puVar6[0xf];
      fStack_184 = fStack_1cc * fStack_17c;
      fStack_180 = fStack_1c8 * fStack_17c;
      fStack_17c = fStack_1c4 * fStack_17c;
      fStack_178 = fStack_1c0 * (float)puVar6[0xf];
      fStack_164 = (float)puVar6[0x10];
      fStack_160 = *(float *)(iVar8 + 0x98) * fStack_164;
      fStack_15c = *(float *)(iVar8 + 0x9c) * fStack_164;
      local_1bc = (double)fStack_15c;
      fStack_164 = *(float *)(iVar8 + 0x94) * fStack_164;
      aiStack_104[0] = 0x12;
      aiStack_104[1] = 0;
      fStack_b4 = 0.0;
      fStack_b0 = 0.0;
      afStack_f4[0] = 0.0;
      afStack_f4[1] = 0.0;
      afStack_f4[2] = 0.0;
      fStack_128 = fStack_1c0;
      FUN_0053d530(afStack_e4,0,0,0);
      FUN_0053d530(afStack_d4,0,0,0);
      FUN_0053d530(afStack_c4,0,0,0);
      if (puVar6[9] == 0) {
        FUN_0054cc20(this,(int)&uStack_144,puVar6,(int)aiStack_104,&fStack_1e0,iVar11);
      }
      else {
        iVar8 = *(int *)((int)this + 0x28);
        iVar4 = puVar6[10];
        *(int *)((int)this + 0x28) = iVar8 + 1;
        if (iVar8 < iVar4) {
          iVar8 = FUN_005511c0(*(void **)(iVar9 + 4 + *(int *)((int)this + 0x24)),aiStack_194,
                               puVar6[0xb],(float)puVar6[0x11],aiStack_104);
          if (iVar8 == 0) goto LAB_0054d88c;
        }
        else {
          *(undefined4 *)((int)this + 0x28) = 0;
LAB_0054d88c:
          iVar8 = FUN_0054cc20(this,(int)&uStack_144,puVar6,(int)aiStack_104,&fStack_1e0,iVar11);
          if (iVar8 != 0) {
            FUN_0054d230(this,iVar9 + *(int *)((int)this + 0x24),(int)puVar6,aiStack_194,aiStack_104
                         ,*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4),
                         *(undefined4 *)(iStack_1d0 + 0x120),*(undefined4 *)(iStack_1d0 + 0x124));
          }
        }
        FUN_00550d20(*(void **)(iVar9 + 8 + *(int *)((int)this + 0x24)),aiStack_194);
        FUN_00550d20(*(void **)(iVar9 + 0xc + *(int *)((int)this + 0x24)),aiStack_104);
        iVar8 = *(int *)((int)this + 0x24);
        *(undefined4 *)(iVar9 + 0x10 + iVar8) = *(undefined4 *)(iStack_1d0 + 0x120);
        *(undefined4 *)(iVar9 + 0x14 + iVar8) = *(undefined4 *)(iStack_1d0 + 0x124);
      }
      FUN_0054cfe0(this,*(int *)(iVar9 + *(int *)((int)this + 0x24)),(int)puVar6,*param_1,fStack_b4,
                   afStack_f4);
      FUN_0054cd20(this,*(void **)(iVar9 + *(int *)((int)this + 0x24)),ABS(fStack_b0),*param_1,
                   afStack_c4,afStack_d4,afStack_e4);
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x20;
      *(float *)((int)this + 0x1c) = ABS(fStack_b0) + *(float *)((int)this + 0x1c);
      pfVar10 = pfStack_1b0;
    } while (iVar11 < (int)pfStack_1ac);
  }
  iVar11 = *(int *)((int)this + 8);
  fVar1 = *(float *)(iVar11 + 0xa4);
  fVar2 = *(float *)(iVar11 + 0xa8);
  fVar3 = *(float *)(iVar11 + 0xac);
  fVar5 = 1.0 - (float)puVar6[7] * (float)*param_1;
  *pfVar10 = *pfVar10 * fVar5;
  pfVar10[1] = pfVar10[1] * fVar5;
  pfVar10[2] = pfVar10[2] * fVar5;
  fVar5 = (float)puVar6[8] * (float)*param_1;
  *pfVar10 = (fVar1 - fStack_1e0) * fVar5 + *pfVar10;
  pfVar10[1] = (fVar2 - fStack_1dc) * fVar5 + pfVar10[1];
  pfVar10[2] = (fVar3 - fStack_1d8) * fVar5 + pfVar10[2];
  return;
}


