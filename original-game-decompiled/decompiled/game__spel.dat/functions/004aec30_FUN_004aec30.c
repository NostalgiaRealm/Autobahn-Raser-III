
/* ==== FUN_004aec30 @ 004aec30 ==== 
 * signature: undefined __thiscall FUN_004aec30(void * this, int param_1, float param_2, float param_3, int param_4, int param_5, float * param_6)
 * body: 004aec30-004aec6a;004aec6e-004af18a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aec6b-004aec6d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004aec30(void *this,int param_1,float param_2,float param_3,int param_4,int param_5,
            float *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float local_12c;
  float local_128;
  float local_124;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b4;
  undefined1 *local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_78;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  int local_c;
  undefined1 local_8 [4];
  
  iVar8 = param_1 * 0xf0;
  if (*(int *)(iVar8 + 0x78 + DAT_00770c00) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d_Object_has_not_RK4_callba_00605504);
  }
  iVar5 = *(int *)((int)this + 0x24);
  pfVar1 = (float *)((int)this + 0xbc);
  local_34 = param_2 * 0.5;
  local_78 = *(undefined4 *)(DAT_00795e80 + iVar5 + 0x78 + iVar5 * 0xa8);
  iVar5 = DAT_00795e80 + iVar5 + iVar5 * 0xa8;
  local_98 = *pfVar1;
  local_94 = *(undefined4 *)((int)this + 0xc0);
  local_90 = *(undefined4 *)((int)this + 0xc4);
  local_8c = *(undefined4 *)(iVar5 + 0x50);
  local_88 = *(undefined4 *)(iVar5 + 0x54);
  local_84 = *(undefined4 *)(iVar5 + 0x58);
  local_a8 = *(float *)(iVar5 + 0x78);
  local_ac = local_8;
  if (param_5 == 0) {
    iVar5 = ((int)ROUND(ROUND(local_a8)) & DAT_00608050) * 4;
    iVar7 = DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9;
    local_28 = (*(float *)(iVar5 + DAT_00796328) * *(float *)((int)this + 0xc4) +
               *(float *)(iVar5 + DAT_007962e0) * *pfVar1) * 10.0;
    pfVar6 = (float *)(iVar7 + 0x50);
    local_10 = local_28 * param_3;
    local_20 = param_2 * 0.0;
    fVar2 = local_10 * param_2;
    *pfVar6 = (*(float *)(iVar5 + DAT_00796328) * *pfVar1 -
              *(float *)(iVar5 + DAT_007962e0) * *(float *)((int)this + 0xc4)) * 10.0 * param_3 *
              param_2 + *pfVar6;
    *(float *)(iVar7 + 0x54) = local_20 + *(float *)(iVar7 + 0x54);
    local_1c = fVar2;
  }
  else {
    fVar2 = *pfVar1;
    *param_6 = fVar2;
    iVar5 = ((int)ROUND(ROUND(local_a8)) & DAT_00608050) * 4;
    local_30 = (*(float *)(iVar5 + DAT_00796328) * fVar2 -
               *(float *)(iVar5 + DAT_007962e0) * param_6[2]) * 10.0;
    iVar7 = DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9;
    local_18 = local_30 * param_2;
    pfVar6 = (float *)(iVar7 + 0x50);
    fVar2 = (*(float *)(iVar5 + DAT_00796328) * param_6[2] +
            fVar2 * *(float *)(iVar5 + DAT_007962e0)) * 10.0 * param_2;
    *pfVar6 = local_18 + *pfVar6;
    *(float *)(iVar7 + 0x54) = *(float *)(iVar7 + 0x54) + 0.0;
  }
  local_14 = 0;
  pfVar6[2] = fVar2 + pfVar6[2];
  local_c = (int)ROUND(ROUND((param_2 * *(float *)((int)this + 0xcc) * _DAT_0060804c) / 6.2831855));
  if (param_4 != 1) {
    iVar5 = *(int *)((int)this + 0x24);
    *(float *)(DAT_00795e80 + iVar5 + 0x78 + iVar5 * 0xa8) =
         (float)local_c + *(float *)(DAT_00795e80 + iVar5 + 0x78 + iVar5 * 0xa8);
  }
  (**(code **)(iVar8 + 0x78 + DAT_00770c00))(&local_a4,param_1);
  local_6c = local_a4;
  local_48 = *(undefined4 *)((int)this + 0xe0);
  local_68 = local_a0;
  local_44 = *(undefined4 *)((int)this + 0xcc);
  iVar5 = *(int *)((int)this + 0x24);
  local_64 = local_9c;
  local_40 = *(undefined4 *)(DAT_00795e80 + iVar5 + 0x78 + iVar5 * 0xa8);
  iVar5 = DAT_00795e80 + iVar5 + iVar5 * 0xa8;
  local_38 = *(undefined4 *)((int)this + 0xb4);
  local_60 = *pfVar1;
  local_5c = *(undefined4 *)((int)this + 0xc0);
  local_58 = *(undefined4 *)((int)this + 0xc4);
  local_54 = *(undefined4 *)(iVar5 + 0x50);
  local_50 = *(undefined4 *)(iVar5 + 0x54);
  local_4c = *(undefined4 *)(iVar5 + 0x58);
  local_3c = *(undefined4 *)((int)this + 0xb0);
  FUN_004aeaa0(&local_a4,&local_6c,&local_10c,local_34);
  (**(code **)(iVar8 + 0x78 + DAT_00770c00))(&local_a4,param_1);
  local_6c = local_a4;
  local_68 = local_a0;
  local_64 = local_9c;
  FUN_004aeaa0(&local_a4,&local_6c,&local_ec,local_34);
  (**(code **)(iVar8 + 0x78 + DAT_00770c00))(&local_a4,param_1);
  local_6c = local_a4;
  local_68 = local_a0;
  local_64 = local_9c;
  FUN_004aeaa0(&local_a4,&local_6c,&local_cc,param_2);
  (**(code **)(iVar8 + 0x78 + DAT_00770c00))(&local_a4,param_1);
  local_6c = local_a4;
  local_68 = local_a0;
  local_64 = local_9c;
  FUN_004aeaa0(&local_a4,&local_6c,&local_12c,param_2);
  iVar8 = (-local_c & DAT_00608050) * 4;
  fVar2 = *(float *)(iVar8 + DAT_007962e0);
  fVar3 = *pfVar1;
  fVar4 = *(float *)(iVar8 + DAT_00796328);
  *pfVar1 = *(float *)(iVar8 + DAT_00796328) * *pfVar1 -
            *(float *)(iVar8 + DAT_007962e0) * *(float *)((int)this + 0xc4);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)((int)this + 0xc0);
  *(float *)((int)this + 0xc4) = fVar4 * *(float *)((int)this + 0xc4) + fVar2 * fVar3;
  *pfVar1 = (local_cc + local_ec + local_cc + local_ec + local_10c + local_12c) * 0.16666667 +
            *pfVar1;
  *(float *)((int)this + 0xc0) =
       (local_128 + local_108 + local_c8 + local_e8 + local_c8 + local_e8) * 0.16666667 +
       *(float *)((int)this + 0xc0);
  *(float *)((int)this + 0xc4) =
       (local_124 + local_104 + local_c4 + local_e4 + local_c4 + local_e4) * 0.16666667 +
       *(float *)((int)this + 0xc4);
  fVar2 = (local_b4 + local_d4 + local_b4 + local_d4 + local_114 + local_f4) * 0.16666667;
  *(float *)((int)this + 200) = fVar2 + *(float *)((int)this + 200);
  *(float *)((int)this + 0xcc) = fVar2 + *(float *)((int)this + 0xcc);
  *(float *)((int)this + 0xd0) = fVar2 + *(float *)((int)this + 0xd0);
  return;
}


